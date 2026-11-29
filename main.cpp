#include <iostream>
#include <string>
#include <fstream>

using namespace std;

class Appointment {
public:
    int doctorId;
    string doctorName;
    string patientName;
    string time;

    Appointment() {
        doctorId = 0;
    }

    Appointment(int id, string dName, string pName, string t) {
        doctorId = id;
        doctorName = dName;
        patientName = pName;
        time = t;
    }
};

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

    Doctor() {
        doctorId = 0;

        for (int i = 0; i < 5; i++) {
            slots[i] = 0;
        }
    }

    Doctor(int id, string n, string s) {
        doctorId = id;
        name = n;
        speciality = s;

        for (int i = 0; i < 5; i++) {
            slots[i] = 0;
        }
    }

    int getId() {
        return doctorId;
    }

    string getName() {
        return name;
    }

    string getSpeciality() {
        return speciality;
    }

    void displayDoctor() {
        cout << "\nDoctor ID: " << doctorId;
        cout << "\nName: " << name;
        cout << "\nSpeciality: " << speciality << endl;
    }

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

    void bookSlot(int slotNumber) {
        if (slotNumber < 1 || slotNumber > 5) {
            throw out_of_range("Invalid slot number!");
        }

        if (slots[slotNumber - 1] == 1) {
            throw runtime_error("This slot is already booked!");
        }

        slots[slotNumber - 1] = 1;
    }

    void cancelSlot(int slotNumber) {
        if (slotNumber < 1 || slotNumber > 5) {
            throw out_of_range("Invalid slot number!");
        }

        if (slots[slotNumber - 1] == 0) {
            throw runtime_error("This slot is not booked!");
        }

        slots[slotNumber - 1] = 0;
    }

    bool isAvailable(int slotNumber) {
        return slots[slotNumber - 1] == 0;
    }

    string getSlotTime(int slotNumber) {
        return slotTimes[slotNumber - 1];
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

    return 0;
}
