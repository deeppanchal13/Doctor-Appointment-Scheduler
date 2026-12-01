#include <iostream>
#include <fstream>
#include <string>
#include <stdexcept>

using namespace std;

// Appointment Class
class Appointment {
public:

    int doctorId;
    string doctorName;
    string patientName;
    string time;

    // Default Constructor
    Appointment() {
        doctorId = 0;
    }

    // Parameterized Constructor
    Appointment(int id, string dName, string pName, string t) {
        doctorId = id;
        doctorName = dName;
        patientName = pName;
        time = t;
    }
};



// Doctor Class
class Doctor {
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
        "03:00 PM"
    };

    // Default Constructor
    Doctor() {
        doctorId = 0;

        for (int i = 0; i < 5; i++) {
            slots[i] = 0;
        }
    }

    // Parameterized Constructor
    Doctor(int id, string n, string s) {
        doctorId = id;
        name = n;
        speciality = s;

        for (int i = 0; i < 5; i++) {
            slots[i] = 0;
        }
    }

    // Getter Functions
    int getId() {
        return doctorId;
    }

    string getName() {
        return name;
    }

    string getSpeciality() {
        return speciality;
    }

    // Display Doctor Details
    void displayDoctor() {
        cout << "\nDoctor ID: " << doctorId;
        cout << "\nName: " << name;
        cout << "\nSpeciality: " << speciality << endl;
    }


    // Display Available Slots
    void displaySlots() {
        cout << "\nAvailable Slots:\n";

        for (int i = 0; i < 5; i++) {
            cout << i + 1 << ". " << slotTimes[i];

            if (slots[i] == 0)
                cout << " - Available\n";
            else
                cout << " - Booked\n";
        }
    }

    // Book Appointment Slot
    void bookSlot(int slotNumber) {
        if (slotNumber < 1 || slotNumber > 5)
            throw out_of_range("Invalid slot number!");

        if (slots[slotNumber - 1] == 1)
            throw runtime_error("Slot already booked!");

        slots[slotNumber - 1] = 1;
    }

    // Cancel Appointment Slot
    void cancelSlot(int slotNumber) {
        if (slotNumber < 1 || slotNumber > 5)
            throw out_of_range("Invalid slot number!");

        if (slots[slotNumber - 1] == 0)
            throw runtime_error("Slot is not booked!");

        slots[slotNumber - 1] = 0;
    }

    // Check Slot Availability
    bool isAvailable(int slotNumber) {
        return slots[slotNumber - 1] == 0;
    }

};


// Clinic Class
class Clinic {
private:

    Doctor doctors[3];
    Appointment appointments[100];

    int appointmentCount;

public:

    // Default Constructor
    Clinic() {
        appointmentCount = 0;

        doctors[0] = Doctor(101, "Dr. Sharma", "Cardiology");
        doctors[1] = Doctor(102, "Dr. Verma", "Neurology");
        doctors[2] = Doctor(103, "Dr. Gupta", "Orthopedic");
    }

    // Display All Doctors
    void displayDoctors() {
        cout << "\n========== DOCTOR LIST ==========\n";

        for (int i = 0; i < 3; i++) {
            doctors[i].displayDoctor();
            doctors[i].displaySlots();
        }
    }
};



int main()
{

    cout << "================================\n";
    cout << "  DOCTOR APPOINTMENT SCHEDULER\n";
    cout << "================================\n";

    cout << "1. Display Doctors\n";
    cout << "2. Book by Doctor ID and Slot\n";
    cout << "3. Book by Doctor Name and Time\n";
    cout << "4. Book by Speciality\n";
    cout << "5. Cancel Appointment\n";
    cout << "6. Display Daily Schedule\n";
    cout << "7. Exit\n";

    int choice;
    cout << "\nEnter your choice: ";
    cin >> choice;

    while (true)
    {
        try
        {
            switch (choice)
            {
            case 1:
                break;

            default:
                break;
            }
        }
        catch (const std::exception &e)
        {
            std::cerr << e.what() << '\n';
        }
    }

    return 0;
}
