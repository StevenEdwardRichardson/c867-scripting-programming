#ifndef ROSTER_H                              // start include guard to prevent multiple inclusion
#define ROSTER_H                              // defines ROSTER_H so compiler knows this file is included

#include <string>                             // allows use of std::string type
#include "student.h"                          // allows use of Student class and DegreeProgram enum

// Roster class stores and manages an array of Student pointers
class Roster {                                // begin Roster class definition

private:                                      // private section: only accessible inside the class

    static const int numStudents = 5;         // constant number of students in this assignment
    int lastIndex;                            // tracks the last filled index in the array
    Student* classRosterArray[numStudents];   // array of pointers to Student objects

public:                                       // public section: accessible outside the class

    Roster();                                 // constructor to initialize the roster
    ~Roster();                                // destructor to release memory for all students

    void parseAndAdd(const std::string& dataRow); // parses one studentData row and calls add()

    void add(std::string studentID,           // required add() function: parameter for student ID
             std::string firstName,           // parameter for first name
             std::string lastName,            // parameter for last name
             std::string emailAddress,        // parameter for email address
             int age,                         // parameter for age
             int daysInCourse1,               // parameter for first course days
             int daysInCourse2,               // parameter for second course days
             int daysInCourse3,               // parameter for third course days
             DegreeProgram degreeProgram);    // parameter for degree program enum

    void remove(std::string studentID);       // removes a student by ID or prints not found message
    void printAll();                          // prints all students in the roster
    void printAverageDaysInCourse(std::string studentID); // prints average days for the given student ID
    void printInvalidEmails();                // prints any invalid email addresses found in the roster
    void printByDegreeProgram(DegreeProgram degreeProgram); // prints students matching the given degree program

    Student* getStudentAt(int index) const;   // returns the Student pointer at index or nullptr if invalid
};

#endif                                       // end include guard
