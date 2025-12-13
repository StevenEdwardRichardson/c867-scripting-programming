#include <iostream>                                              // allows using std::cout and std::endl for console output
#include <string>                                                // allows using std::string type
#include "roster.h"                                              // includes the Roster class so main can use it

int main() {                                                     // program entry point where execution begins

    std::cout << "Course Title: Scripting and Programming - Applications (C867)" << std::endl; // prints course title
    std::cout << "Programming Language: C++" << std::endl;       // prints the programming language used
    std::cout << "WGU Student ID: 000000000" << std::endl;       // prints WGU student ID (replace if you want)
    std::cout << "Student Name: Steven Richardson" << std::endl; // prints student name
    std::cout << std::endl;                                      // prints a blank line for readability

    const std::string studentData[] = {                          // begins constant array of 5 student data strings
        "A1,John,Smith,John1989@gm ail.com,20,30,35,40,SECURITY", // data row for student A1 (intentional email error)
        "A2,Suzan,Erickson,Erickson_1990@gmailcom,19,50,30,40,NETWORK", // data row for student A2 (intentional email error)
        "A3,Jack,Napoli,The_lawyer99yahoo.com,19,20,40,33,SOFTWARE", // data row for student A3 (intentional email error)
        "A4,Erin,Black,Erin.black@comcast.net,22,50,58,40,SECURITY", // data row for student A4 (valid email)
        "A5,Steven,Richardson,steven.richardson@example.com,30,25,30,35,SOFTWARE" // data row for student A5 (example personal info)
    };                                                           // ends studentData array

    Roster classRoster;                                          // creates an instance of the Roster class named classRoster

    const int numStudents = 5;                                   // sets number of students to 5 for looping
    for (int i = 0; i < numStudents; ++i) {                      // loops through each studentData row
        classRoster.parseAndAdd(studentData[i]);                 // parses the row and adds a new Student to the roster
    }                                                           // ends loop

    std::cout << "Displaying all students:" << std::endl;        // prints label before printing all students
    classRoster.printAll();                                      // calls printAll() to print every student
    std::cout << std::endl;                                      // prints blank line for spacing

    std::cout << "Displaying invalid email addresses:" << std::endl; // label invalid emails section
    classRoster.printInvalidEmails();                            // prints all invalid emails found in the roster
    std::cout << std::endl;                                      // prints blank line for spacing

    std::cout << "Average days in course for each student:" << std::endl; // prints label for averages section
    for (int i = 0; i < numStudents; ++i) {                      // loops through the roster by index
        Student* currentStudent = classRoster.getStudentAt(i);   // gets the Student pointer at index i
        if (currentStudent != nullptr) {                         // checks pointer is valid
            classRoster.printAverageDaysInCourse(currentStudent->getStudentID()); // prints average for that student's ID
        }                                                        // ends nullptr check
    }                                                            // ends averages loop
    std::cout << std::endl;                                      // prints blank line for spacing

    classRoster.printByDegreeProgram(SOFTWARE);                  // prints students in the SOFTWARE degree program
    std::cout << std::endl;                                      // prints blank line for spacing

    std::cout << "Removing student A3:" << std::endl; // label the removal action clearly
    classRoster.remove("A3");                                    // removes student with ID A3
    std::cout << std::endl;                                      // prints blank line for spacing
    
    std::cout << "Displaying all students after removing A3:" << std::endl; // label second printAll
    classRoster.printAll();                                      // prints all students again after removal
    std::cout << std::endl;                                      // prints blank line for spacing

    std::cout << "Removing student A3 again:" << std::endl; // label second removal attempt
    classRoster.remove("A3");                                    // attempts to remove A3 again (should print not found)
    std::cout << std::endl;                                      // prints blank line for spacing

    return 0;                                                    // returns 0 to indicate successful program completion
}                                                                // ends main function
