#include <iostream>                                       // allows using std::cout and std::endl for printing
#include <string>                                         // allows using std::string type
#include "roster.h"                                       // includes the Roster class declarations

Roster::Roster() {                                        // begins Roster constructor definition
    this->lastIndex = -1;                                 // sets lastIndex to -1 meaning roster is empty
    for (int i = 0; i < numStudents; ++i) {               // loops through all array positions
        this->classRosterArray[i] = nullptr;              // sets each pointer to nullptr (no Student yet)
    }                                                     // ends loop
}                                                         // ends constructor

Roster::~Roster() {                                       // begins Roster destructor definition
    for (int i = 0; i <= lastIndex; ++i) {                // loops through currently used student pointers
        delete this->classRosterArray[i];                 // frees the dynamically allocated Student object
        this->classRosterArray[i] = nullptr;              // sets pointer to nullptr after deleting for safety
    }                                                     // ends loop
}                                                         // ends destructor

void Roster::parseAndAdd(const std::string& dataRow) {     // begins parseAndAdd definition
    size_t lhs = 0;                                       // lhs is the start index for substring extraction
    size_t rhs = dataRow.find(',');                       // rhs finds the first comma position

    std::string studentID = dataRow.substr(lhs, rhs - lhs); // extracts studentID from lhs to comma

    lhs = rhs + 1;                                        // moves lhs to character after comma
    rhs = dataRow.find(',', lhs);                         // finds next comma
    std::string firstName = dataRow.substr(lhs, rhs - lhs); // extracts firstName

    lhs = rhs + 1;                                        // moves lhs forward
    rhs = dataRow.find(',', lhs);                         // finds next comma
    std::string lastName = dataRow.substr(lhs, rhs - lhs); // extracts lastName

    lhs = rhs + 1;                                        // moves lhs forward
    rhs = dataRow.find(',', lhs);                         // finds next comma
    std::string emailAddress = dataRow.substr(lhs, rhs - lhs); // extracts emailAddress

    lhs = rhs + 1;                                        // moves lhs forward
    rhs = dataRow.find(',', lhs);                         // finds next comma
    int age = std::stoi(dataRow.substr(lhs, rhs - lhs));  // extracts age substring and converts to int

    lhs = rhs + 1;                                        // moves lhs forward
    rhs = dataRow.find(',', lhs);                         // finds next comma
    int days1 = std::stoi(dataRow.substr(lhs, rhs - lhs)); // extracts first days value and converts to int

    lhs = rhs + 1;                                        // moves lhs forward
    rhs = dataRow.find(',', lhs);                         // finds next comma
    int days2 = std::stoi(dataRow.substr(lhs, rhs - lhs)); // extracts second days value and converts to int

    lhs = rhs + 1;                                        // moves lhs forward
    rhs = dataRow.find(',', lhs);                         // finds next comma
    int days3 = std::stoi(dataRow.substr(lhs, rhs - lhs)); // extracts third days value and converts to int

    lhs = rhs + 1;                                        // moves lhs to start of last field
    std::string degreeStr = dataRow.substr(lhs);          // extracts the degree program string to end of line

    DegreeProgram degreeProgram;                          // declares variable to hold enum version of degree

    if (degreeStr == "SECURITY") {                        // checks if degree string is "SECURITY"
        degreeProgram = SECURITY;                         // sets enum to SECURITY
    } else if (degreeStr == "NETWORK") {                  // checks if degree string is "NETWORK"
        degreeProgram = NETWORK;                          // sets enum to NETWORK
    } else {                                              // otherwise assume SOFTWARE
        degreeProgram = SOFTWARE;                         // sets enum to SOFTWARE
    }                                                     // ends degree string conversion

    add(studentID, firstName, lastName, emailAddress,     // calls add() with parsed fields
        age, days1, days2, days3, degreeProgram);         // includes age, days, and enum degree
}                                                         // ends parseAndAdd

void Roster::add(std::string studentID,                   // begins add() definition
                 std::string firstName,                   // add() parameter for firstName
                 std::string lastName,                    // add() parameter for lastName
                 std::string emailAddress,                // add() parameter for emailAddress
                 int age,                                 // add() parameter for age
                 int daysInCourse1,                       // add() parameter for first days value
                 int daysInCourse2,                       // add() parameter for second days value
                 int daysInCourse3,                       // add() parameter for third days value
                 DegreeProgram degreeProgram) {           // add() parameter for degreeProgram enum

    if (lastIndex < numStudents - 1) {                    // checks if there is space left in the array
        lastIndex++;                                      // increments lastIndex to the next empty slot
        classRosterArray[lastIndex] = new Student(        // allocates a new Student object and stores pointer
            studentID, firstName, lastName, emailAddress, // passes identity fields to Student constructor
            age, daysInCourse1, daysInCourse2, daysInCourse3, // passes age and days fields
            degreeProgram);                               // passes degree program enum
    }                                                     // ends capacity check
}                                                         // ends add()

void Roster::remove(std::string studentID) {              // begins remove() definition
    bool found = false;                                   // flag to track whether student was found

    for (int i = 0; i <= lastIndex; ++i) {                // loops through all current students
        if (classRosterArray[i] != nullptr &&             // checks pointer is not null
            classRosterArray[i]->getStudentID() == studentID) { // checks studentID matches

            found = true;                                 // sets found flag true
            delete classRosterArray[i];                   // deletes the Student object from memory

            classRosterArray[i] = classRosterArray[lastIndex]; // moves last student into removed position
            classRosterArray[lastIndex] = nullptr;        // clears old last position
            lastIndex--;                                  // decreases lastIndex since roster now has one less
            break;                                        // exits loop after removing one student
        }                                                 // ends match check
    }                                                     // ends loop

    if (!found) {                                         // checks if student was not found
        std::cout << "Student with ID "                 // prints label text
                  << studentID                          // prints the missing ID
                  << " was not found." << std::endl;    // prints required wording
    }                                                     // ends not found check
}                                                         // ends remove()

void Roster::printAll() {                                 // begins printAll() definition
    for (int i = 0; i <= lastIndex; ++i) {                // loops through all current students
        if (classRosterArray[i] != nullptr) {             // checks pointer is not null
            classRosterArray[i]->print();                 // calls Student::print() for that student
        }                                                 // ends null check
    }                                                     // ends loop
}                                                         // ends printAll()

void Roster::printAverageDaysInCourse(std::string studentID) { // begins printAverageDaysInCourse() definition
    for (int i = 0; i <= lastIndex; ++i) {                // loops through all current students
        if (classRosterArray[i] != nullptr &&             // checks pointer is not null
            classRosterArray[i]->getStudentID() == studentID) { // checks studentID matches

            const int* days = classRosterArray[i]->getDaysInCourse(); // gets pointer to days array
            int average = (days[0] + days[1] + days[2]) / 3;          // calculates integer average

            std::cout << "Student ID: " << studentID     // prints the student ID
                      << ", average days in course: "
                      << average << std::endl;           // prints the average

            return;                                       // exits function after printing result
        }                                                 // ends match check
    }                                                     // ends loop

    std::cout << "Student with ID " << studentID          // prints message if student not found
              << " not found, cannot compute average days in course."
              << std::endl;
}                                                         // ends printAverageDaysInCourse()

void Roster::printInvalidEmails() {                       // begins printInvalidEmails() definition
    std::cout << "Invalid email addresses:" << std::endl; // prints section header

    for (int i = 0; i <= lastIndex; ++i) {                // loops through all current students
        if (classRosterArray[i] != nullptr) {             // checks pointer is not null
            std::string email = classRosterArray[i]->getEmailAddress(); // gets the student's email

            if (email.find('@') == std::string::npos ||   // checks that email contains '@'
                email.find('.') == std::string::npos ||   // checks that email contains '.'
                email.find(' ') != std::string::npos) {   // checks that email does NOT contain a space

                std::cout << email << std::endl;          // prints the invalid email address
            }                                             // ends invalid email check
        }                                                 // ends null check
    }                                                     // ends loop
}                                                         // ends printInvalidEmails()

void Roster::printByDegreeProgram(DegreeProgram degreeProgram) { // begins printByDegreeProgram() definition
    std::cout << "Students in degree program: ";          // prints label before the program name

    if (degreeProgram == SECURITY) {                      // checks if requested degree is SECURITY
        std::cout << "Security" << std::endl;             // prints Security
    } else if (degreeProgram == NETWORK) {                // checks if requested degree is NETWORK
        std::cout << "Network" << std::endl;              // prints Network
    } else {                                              // otherwise assume SOFTWARE
        std::cout << "Software" << std::endl;             // prints Software
    }                                                     // ends degree name print

    for (int i = 0; i <= lastIndex; ++i) {                // loops through all current students
        if (classRosterArray[i] != nullptr &&             // checks pointer is not null
            classRosterArray[i]->getDegreeProgram() == degreeProgram) { // checks degree matches
            classRosterArray[i]->print();                 // prints the student if they match
        }                                                 // ends match check
    }                                                     // ends loop
}                                                         // ends printByDegreeProgram()

Student* Roster::getStudentAt(int index) const {          // begins getStudentAt() definition
    if (index < 0 || index > lastIndex) {                 // checks if index is out of valid range
        return nullptr;                                   // returns nullptr when index is invalid
    }                                                     // ends bounds check
    return classRosterArray[index];                       // returns the Student pointer at that index
}                                                         // ends getStudentAt()
