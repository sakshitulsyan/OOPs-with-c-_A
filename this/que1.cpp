// 1. University Course Registration System
// Create a class Student containing rollNo, name, and CGPA. Provide overloaded constructors 
// to create a student either with only rollNo and name, or with all three details.
// Create an instance method updateCGPA(double cgpa) that uses the this pointer to distinguish between the data member and parameter.
//  Inside Student, create a nested class Address containing city and state, and provide a method to display the student's address.
//   In main(), create an array of at least 5 Student objects, initialize them using different constructors,
//    update selected students' CGPA, and display complete information.
// Concepts Covered: Constructor Overloading, Nested Class, Array of Objects, this Pointer
#include <iostream>
using namespace std;
class student{
public:
int rollno;
string name ;

};