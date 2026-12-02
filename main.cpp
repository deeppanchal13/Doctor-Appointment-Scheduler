#include <iostream>
#include <fstream>
#include <string>
#include <stdexcept>

using namespace std;

// Appointment Class
class Appointment
{
public:
    int doctorId;
    string doctorName;
    string patientName;
    string time;

    // Default Constructor
    Appointment()
    {
        doctorId = 0;
    }

    // Parameterized Constructor
    Appointment(int id, string dName, string pName, string t)
    {
        doctorId = id;
        doctorName = dName;
        patientName = pName;
        time = t;
    }
};

// Doctor Class
class Doctor
{
private:
    int doctorId;
    string name;
    string speciality;
    int slots[5];

public:
    string slotTimes[5] = {
        "10:00 AM",
        "11:00 AM",
        "12:00 PM",
        "02:00 PM",
        "03:00 PM"};

    // Default Constructor
    Doctor()
    {
        doctorId = 0;

        for (int i = 0; i < 5; i++)
        {
            slots[i] = 0;
        }
    }

    // Parameterized Constructor
    Doctor(int id, string n, string s)
    {
        doctorId = id;
        name = n;
        speciality = s;

        for (int i = 0; i < 5; i++)
        {
            slots[i] = 0;
        }
    }

    // Getter Functions
    int getId()
    {
        return doctorId;
    }

    string getName()
    {
        return name;
    }

    string getSpeciality()
    {
        return speciality;
    }

    // Display Doctor Details
    void displayDoctor()
    {
        cout << "\nDoctor ID: " << doctorId;
        cout << "\nName: " << name;
        cout << "\nSpeciality: " << speciality << endl;
    }

    // Display Available Slots
    void displaySlots()
    {
        cout << "\nAvailable Slots:\n";

        for (int i = 0; i < 5; i++)
        {
            cout << i + 1 << ". " << slotTimes[i];

            if (slots[i] == 0)
                cout << " - Available\n";
            else
                cout << " - Booked\n";
        }
    }

    // Book Appointment Slot
    void bookSlot(int slotNumber)
    {
        if (slotNumber < 1 || slotNumber > 5)
            throw out_of_range("Invalid slot number!");

        if (slots[slotNumber - 1] == 1)
            throw runtime_error("Slot already booked!");

        slots[slotNumber - 1] = 1;
    }

    // Cancel Appointment Slot
    void cancelSlot(int slotNumber)
    {
        if (slotNumber < 1 || slotNumber > 5)
            throw out_of_range("Invalid slot number!");

        if (slots[slotNumber - 1] == 0)
            throw runtime_error("Slot is not booked!");

        slots[slotNumber - 1] = 0;
    }

    // Check Slot Availability
    bool isAvailable(int slotNumber)
    {
        return slots[slotNumber - 1] == 0;
    }
};

// Clinic Class
class Clinic
{
private:
    Doctor doctors[3];
    Appointment appointments[100];

    int appointmentCount;

    // Save Appointment in File
    void saveAppointment(Appointment a)
    {

        ofstream file("appointments.txt", ios::app);

        if (!file)
        {
            throw runtime_error("Unable to open file!");
        }

        file << a.doctorId << " | "
             << a.doctorName << " | "
             << a.patientName << " | "
             << a.time << endl;

        file.close();
    }

public:
    // Default Constructor
    Clinic()
    {
        appointmentCount = 0;

        doctors[0] = Doctor(101, "Dr. Sharma", "Cardiology");
        doctors[1] = Doctor(102, "Dr. Verma", "Neurology");
        doctors[2] = Doctor(103, "Dr. Gupta", "Orthopedic");
    }

    // Display All Doctors
    void displayDoctors()
    {
        cout << "\n========== DOCTOR LIST ==========\n";

        for (int i = 0; i < 3; i++)
        {
            doctors[i].displayDoctor();
            doctors[i].displaySlots();
        }
    }

    // Common Appointment Booking Function
    void addAppointment(int index, int slot, string patient)
    {

        if (appointmentCount >= 100)
            throw runtime_error("Appointment limit reached!");

        doctors[index].bookSlot(slot);

        Appointment a(
            doctors[index].getId(),
            doctors[index].getName(),
            patient,
            doctors[index].slotTimes[slot - 1]);

        appointments[appointmentCount] = a;
        appointmentCount++;

        cout << "\nAppointment booked successfully!";
        cout << "\nPatient: " << patient;
        cout << "\nDoctor: " << doctors[index].getName();
        cout << "\nTime: " << a.time << endl;
    }

    // Booking by Doctor ID
    void bookAppointment(int id, int slot, string patient)
    {

        for (int i = 0; i < 3; i++)
        {

            if (doctors[i].getId() == id)
            {
                addAppointment(i, slot, patient);
                return;
            }
        }

        throw runtime_error("Doctor ID not found!");
    }

    // Booking by Doctor Name and Time
    void bookAppointment(string name, string time, string patient)
    {

        for (int i = 0; i < 3; i++)
        {

            if (doctors[i].getName() == name)
            {

                for (int j = 0; j < 5; j++)
                {

                    if (doctors[i].slotTimes[j] == time)
                    {
                        addAppointment(i, j + 1, patient);
                        return;
                    }
                }

                throw runtime_error("Invalid time!");
            }
        }

        throw runtime_error("Doctor not found!");
    }

    // Booking by Speciality
    void bookAppointment(string speciality, string patient)
    {

        for (int i = 0; i < 3; i++)
        {

            if (doctors[i].getSpeciality() == speciality)
            {

                for (int j = 1; j <= 5; j++)
                {

                    if (doctors[i].isAvailable(j))
                    {
                        addAppointment(i, j, patient);
                        return;
                    }
                }
            }
        }

        throw runtime_error("No available doctor or slot!");
    }

    // Cancel Appointment
    void cancelAppointment(int id, int slot)
    {

        for (int i = 0; i < 3; i++)
        {

            if (doctors[i].getId() == id)
            {

                doctors[i].cancelSlot(slot);

                for (int j = 0; j < appointmentCount; j++)
                {

                    if (appointments[j].doctorId == id &&
                        appointments[j].time == doctors[i].slotTimes[slot - 1])
                    {

                        for (int k = j; k < appointmentCount - 1; k++)
                        {
                            appointments[k] = appointments[k + 1];
                        }

                        appointmentCount--;
                        cout << "\nAppointment Cancelled Successfully!\n";
                        return;
                    }
                }

                throw runtime_error("Appointment record not found!");
            }
        }

        throw runtime_error("Doctor ID not found!");
    }

    // Display Daily Schedule
    void displaySchedule()
    {

        cout << "\n========== DAILY SCHEDULE ==========\n";

        if (appointmentCount == 0)
        {
            cout << "No appointments booked!\n";
            return;
        }

        for (int i = 0; i < appointmentCount; i++)
        {

            cout << "\nDoctor: " << appointments[i].doctorName;
            cout << "\nDoctor ID: " << appointments[i].doctorId;
            cout << "\nPatient: " << appointments[i].patientName;
            cout << "\nTime: " << appointments[i].time << endl;
        }
    }
};


int main() {

    Clinic clinic;
    int choice;

    do {

        cout << "\n================================\n";
        cout << "  DOCTOR APPOINTMENT SCHEDULER\n";
        cout << "================================\n";

        cout << "1. Display Doctors\n";
        cout << "2. Book by Doctor ID\n";
        cout << "3. Book by Doctor Name and Time\n";
        cout << "4. Book by Speciality\n";
        cout << "5. Cancel Appointment\n";
        cout << "6. Display Daily Schedule\n";
        cout << "7. Exit\n";

        cout << "\nEnter your choice: ";
        cin >> choice;

        try {

            int id, slot;
            string patient, name, time, speciality;

            switch (choice) {

                case 1:
                    clinic.displayDoctors();
                    break;

                case 2:
                    cout << "Enter Doctor ID: ";
                    cin >> id;

                    cout << "Enter Slot Number: ";
                    cin >> slot;

                    cout << "Enter Patient Name: ";
                    cin.ignore();
                    getline(cin, patient);

                    clinic.bookAppointment(id, slot, patient);
                    break;

                case 3:
                    cin.ignore();

                    cout << "Enter Doctor Name: ";
                    getline(cin, name);

                    cout << "Enter Preferred Time: ";
                    getline(cin, time);

                    cout << "Enter Patient Name: ";
                    getline(cin, patient);

                    clinic.bookAppointment(name, time, patient);
                    break;

                case 4:
                    cin.ignore();

                    cout << "Enter Speciality: ";
                    getline(cin, speciality);

                    cout << "Enter Patient Name: ";
                    getline(cin, patient);

                    clinic.bookAppointment(speciality, patient);
                    break;

                case 5:
                    cout << "Enter Doctor ID: ";
                    cin >> id;

                    cout << "Enter Slot Number: ";
                    cin >> slot;

                    clinic.cancelAppointment(id, slot);
                    break;

                case 6:
                    clinic.displaySchedule();
                    break;

                case 7:
                    cout << "\nThank You for using the Scheduler!\n";
                    break;

                default:
                    cout << "\nInvalid Choice!\n";
            }
        }

        catch (exception &e) {
            cout << "\nError: " << e.what() << endl;
        }

    } while (choice != 7);

    return 0;
}
