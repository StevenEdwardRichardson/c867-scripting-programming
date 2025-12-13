#ifndef STUDENT_H                    // start the include guard to prevent multiple inclusion
#define STUDENT_H                      // defines student_h so complier knows this file is included

#include <string>                   // allows use of std::string type
#include "degree.h"                 // allows use of degreeprogram enum

//  student class represents a single student and their associated data
class Student {                     // being student class definition
    
    private:                    // private section: only accessible inside the class
    
    std::string studentID;              //stores the student's id
    std::string firstName;              //stores the students first name
    std::string lastName;               // stores the students last name
    std::string emailAddress;           //stores the students email address
    int age;                    // stores the students age
    int daysInCourse[3];        // array storing days to complete 3 courses
    DegreeProgram degreeProgram;            //stores the students degree program
    
    public:                             // public section: accessible outside of the class
    
    Student();                      // default constructor
    
    
    // constructor that initializes all of the student data
    Student(std::string studentID,          //parameter for student id
            std::string firstName,      // parameter for the first name
            std::string lastName,       //parameter for last name
            std::string emailAddress,       //parameter for email address
            int age,                    // parameter for age
            int daysInCourse1,      //parameter for first course days
            int daysInCourse2,           //parameter for 2nd course days
            int daysInCourse3,          //parameter for third course days
            DegreeProgram degreeProgram); // parameter for degree program
    
    // accessor (getter) methods
    std::string getStudentID() const; // returns the student id
    std::string getFirstName() const; // returns the first name
    std::string getLastName() const; // returns the last name
    std::string getEmailAddress() const; // returns the email address
    int getAge() const;             // returns the age
    const int* getDaysInCourse() const; // returns pointer to daysInCourse array
    DegreeProgram getDegreeProgram() const; // returns the degree program
    
    // mutator (setter) methods
    void setStudentID(const std::string& studentID); // sets the student id
    void setFirstName(const std::string& firstName); // sets the first name
    void setLastName(const std::string& lastName); // sets the last name
    void setEmailAddress(const std::string& emailAddress); // sets email address
    void setAge(int age);           //sets the age
    void setDaysInCourse(int daysInCourse1, // sets forst course days
                         int daysInCourse2, // sets second course days
                         int daysInCourse3); // sets the thrid course days
    void setDegreeProgram(DegreeProgram degreeProgram); // sets degree program
    
    void print() const;            // prints student data in required format
};

#endif              //// end include guard
