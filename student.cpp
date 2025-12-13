#include <iostream>                               // allows using std::cout and std::endl for printing
#include "student.h"                              // includes the Student class declarations from student.h

// helper function to convert DegreeProgram enum to readable text
static std::string degreeProgramToString(DegreeProgram degreeProgram) { // function header for enum->string conversion
    if (degreeProgram == SECURITY) {              // checks if the degree program is SECURITY
        return "Security";                        // returns the word "Security" for printing
    }                                             // ends SECURITY check
    if (degreeProgram == NETWORK) {               // checks if the degree program is NETWORK
        return "Network";                         // returns the word "Network" for printing
    }                                             // ends NETWORK check
    return "Software";                            // default return when not SECURITY or NETWORK (so SOFTWARE)
}                                                 // ends helper function

Student::Student() {                              // begins default constructor definition
    this->studentID = "";                         // initializes studentID to an empty string
    this->firstName = "";                         // initializes firstName to an empty string
    this->lastName = "";                          // initializes lastName to an empty string
    this->emailAddress = "";                      // initializes emailAddress to an empty string
    this->age = 0;                                // initializes age to 0
    this->daysInCourse[0] = 0;                    // initializes first course days to 0
    this->daysInCourse[1] = 0;                    // initializes second course days to 0
    this->daysInCourse[2] = 0;                    // initializes third course days to 0
    this->degreeProgram = SOFTWARE;               // sets a default degree program (SOFTWARE)
}                                                 // ends default constructor

Student::Student(std::string studentID,           // begins full constructor with studentID parameter
                 std::string firstName,           // full constructor parameter for firstName
                 std::string lastName,            // full constructor parameter for lastName
                 std::string emailAddress,        // full constructor parameter for emailAddress
                 int age,                         // full constructor parameter for age
                 int daysInCourse1,               // full constructor parameter for first course days
                 int daysInCourse2,               // full constructor parameter for second course days
                 int daysInCourse3,               // full constructor parameter for third course days
                 DegreeProgram degreeProgram) {   // full constructor parameter for degreeProgram
    this->studentID = studentID;                  // assigns parameter to member variable
    this->firstName = firstName;                  // assigns parameter to member variable
    this->lastName = lastName;                    // assigns parameter to member variable
    this->emailAddress = emailAddress;            // assigns parameter to member variable
    this->age = age;                              // assigns parameter to member variable
    this->daysInCourse[0] = daysInCourse1;        // stores first course days in array index 0
    this->daysInCourse[1] = daysInCourse2;        // stores second course days in array index 1
    this->daysInCourse[2] = daysInCourse3;        // stores third course days in array index 2
    this->degreeProgram = degreeProgram;          // assigns enum parameter to member variable
}                                                 // ends full constructor

std::string Student::getStudentID() const {       // getter definition for studentID
    return this->studentID;                       // returns studentID
}                                                 // ends getter

std::string Student::getFirstName() const {       // getter definition for firstName
    return this->firstName;                       // returns firstName
}                                                 // ends getter

std::string Student::getLastName() const {        // getter definition for lastName
    return this->lastName;                        // returns lastName
}                                                 // ends getter

std::string Student::getEmailAddress() const {    // getter definition for emailAddress
    return this->emailAddress;                    // returns emailAddress
}                                                 // ends getter

int Student::getAge() const {                     // getter definition for age
    return this->age;                             // returns age
}                                                 // ends getter

const int* Student::getDaysInCourse() const {     // getter definition for daysInCourse
    return this->daysInCourse;                    // returns pointer to first element of array
}                                                 // ends getter

DegreeProgram Student::getDegreeProgram() const { // getter definition for degreeProgram
    return this->degreeProgram;                   // returns degreeProgram enum value
}                                                 // ends getter

void Student::setStudentID(const std::string& studentID) { // setter definition for studentID
    this->studentID = studentID;                  // sets member variable studentID
}                                                 // ends setter

void Student::setFirstName(const std::string& firstName) { // setter definition for firstName
    this->firstName = firstName;                  // sets member variable firstName
}                                                 // ends setter

void Student::setLastName(const std::string& lastName) {   // setter definition for lastName
    this->lastName = lastName;                    // sets member variable lastName
}                                                 // ends setter

void Student::setEmailAddress(const std::string& emailAddress) { // setter definition for emailAddress
    this->emailAddress = emailAddress;            // sets member variable emailAddress
}                                                 // ends setter

void Student::setAge(int age) {                   // setter definition for age
    this->age = age;                              // sets member variable age
}                                                 // ends setter

void Student::setDaysInCourse(int daysInCourse1,          // begins setter definition for daysInCourse array
                              int daysInCourse2,          // parameter for second course days
                              int daysInCourse3) {        // parameter for third course days
    this->daysInCourse[0] = daysInCourse1;                // sets array index 0 to first course days
    this->daysInCourse[1] = daysInCourse2;                // sets array index 1 to second course days
    this->daysInCourse[2] = daysInCourse3;                // sets array index 2 to third course days
}                                                         // ends setDaysInCourse function

void Student::setDegreeProgram(DegreeProgram degreeProgram) { // begins setter definition for degreeProgram
    this->degreeProgram = degreeProgram;                      // sets member variable degreeProgram
}                                                             // ends setDegreeProgram function

void Student::print() const {                              // begins print function definition (must be const)
    std::cout << this->studentID << "\t";                  // prints studentID followed by a tab
    std::cout << "First Name: " << this->firstName << "\t"; // prints first name label and value
    std::cout << "Last Name: " << this->lastName << "\t";  // prints last name label and value
    std::cout << "Email: " << this->emailAddress << "\t";  // prints email label and value
    std::cout << "Age: " << this->age << "\t";             // prints age label and value
    std::cout << "daysInCourse: {"                         // prints start of daysInCourse list
              << this->daysInCourse[0] << ", "             // prints first days value
              << this->daysInCourse[1] << ", "             // prints second days value
              << this->daysInCourse[2]                     // prints third days value
              << "} \t";                                   // prints end of list and a tab
    std::cout << "Degree Program: "                        // prints degree program label
              << degreeProgramToString(this->degreeProgram) // prints readable degree program name
              << std::endl;                                // ends the line
}                                                          // ends print function
