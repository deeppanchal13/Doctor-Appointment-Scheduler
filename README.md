# Doctor Appointment Scheduler

A simple C++ based Doctor Appointment Scheduler that allows users to book, cancel, and manage doctor appointments.

## Project Overview

This project is developed using Object-Oriented Programming (OOP) concepts in C++.
It helps manage doctor details, patient information, appointment timings, and available slots.


--------------------------------------------------------------------------------------------------------------
## Part 1: Appointment Class

Created an Appointment class to store appointment details.

### Data Members
- `doctorId` - Stores doctor ID.
- `doctorName` - Stores doctor name.
- `patientName` - Stores patient name.
- `time` - Stores appointment time.

### Constructors
- Default Constructor
- Parameterized Constructor

### Concepts Used
- Classes and Objects
- Constructors
- String Data Type


----------------------------------------------------------------------------------------------------------------
## Part 2: Doctor Class

Created a Doctor class to store doctor information and manage appointment slot details.

### Data Members
- `doctorId` - Stores doctor ID.
- `name` - Stores doctor name.
- `speciality` - Stores doctor speciality.
- `slots[5]` - Stores booking status of five slots.
- `slotTimes[5]` - Stores appointment timings.

### Functions
- `getId()` - Returns doctor ID.
- `getName()` - Returns doctor name.
- `getSpeciality()` - Returns doctor speciality.
- `displayDoctor()` - Displays doctor details.

### Concepts Used
- Encapsulation
- Arrays
- Default Constructor
- Parameterized Constructor
- Getter Functions


---------------------------------------------------------------------------------------------------------------------
## Part 3: Slot Management

Added slot management functionality inside the Doctor class.

### Functions
- `displaySlots()` - Displays all five appointment slots.
- `bookSlot()` - Books a selected appointment slot.
- `cancelSlot()` - Cancels an existing appointment.
- `isAvailable()` - Checks whether a slot is available.

### Slot Status
- `0` - Available
- `1` - Booked

### Exception Handling
- `out_of_range` - Handles invalid slot numbers.
- `runtime_error` - Handles already booked or unbooked slots.

### Concepts Used
- Arrays
- Conditional Statements
- Loops
- Exception Handling
- Boolean Return Type



----------------------------------------------------------------------------------------------------------------------
## Part 4: Clinic Class

Created a Clinic class to manage doctors and appointments.

### Data Members
- `doctors[3]` - Stores three Doctor objects.
- `appointments[100]` - Stores appointment records.
- `appointmentCount` - Maintains the number of booked appointments.

### Functions
- `Clinic()` - Initializes doctors and appointment count.
- `displayDoctors()` - Displays doctor details and available slots.

### Concepts Used
- Array of Objects
- Constructors
- Encapsulation
- Loops
- Class Composition


------------------------------------------------------------------------------------------------------------------------

## Part 5: Appointment Booking

Implemented appointment booking using function overloading.

### Booking Methods

1. By Doctor ID and Slot Number.
2. By Doctor Name and Preferred Time.
3. By Doctor Speciality.

### Common Function
- `addAppointment()` - Handles the actual booking process and stores appointment details in the appointment array.

### Concepts Used
- Function Overloading
- Arrays of Objects
- Loops and Conditional Statements
- Object Creation
- Exception Handling


-------------------------------------------------------------------------------------------------------------------------

## Part 6: File Handling and Exception Handling

Implemented file handling to store appointment details permanently.

### File Handling
- `ofstream` - Used to write appointment details.
- `appointments.txt` - Stores appointment records.
- `ios::app` - Adds new records without deleting existing data.
- `close()` - Closes the file after writing.

### Exception Handling
- `try` - Executes code that may generate an error.
- `catch` - Handles exceptions.
- `throw` - Generates or rethrows an exception.
- `runtime_error` - Handles runtime errors.

### Additional Feature
If saving an appointment to the file fails, the booked slot is released.

### Concepts Used
- File Handling
- Exception Handling
- Try-Catch-Throw
- File Streams


------------------------------------------------------------------------------------------------------------------------------

## Part 7: Appointment Cancellation and Schedule

Implemented appointment cancellation and daily schedule display.

### Functions

- `cancelAppointment()` - Cancels a booked appointment using Doctor ID and slot number.
- `displaySchedule()` - Displays all currently booked appointments.

### Cancellation Process
- Searches for the doctor.
- Releases the selected slot.
- Removes the appointment record from the array.
- Updates the appointment count.

### Concepts Used
- Nested Loops
- Arrays
- Array Element Shifting
- Conditional Statements
- Exception Handling


-------------------------------------------------------------------------------------------------------------------------------------

## Part 8: Main Function

Implemented a menu-driven interface to connect all project functionalities.

### Menu Options
1. Display Doctors
2. Book Appointment by Doctor ID
3. Book Appointment by Doctor Name and Time
4. Book Appointment by Speciality
5. Cancel Appointment
6. Display Daily Schedule
7. Exit

### Concepts Used
- Main Function
- Do-While Loop
- Switch Case
- User Input
- Function Calling
- Exception Handling
