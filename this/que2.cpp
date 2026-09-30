#include <iostream>
using namespace std;

class Student {
public:
    int rollNumber;
    string studentName;
    Student* nextStudent;

    // Constructor
    Student(int roll, string name) {
        rollNumber = roll;
        studentName = name;
        nextStudent = nullptr;
    }

    // Function to display all students
    void displayChain() {
        Student* temp = this;

        while (temp != nullptr) {
            cout << "Roll Number: " << temp->rollNumber << endl;
            cout << "Student Name: " << temp->studentName << endl;
            cout << "----------------------" << endl;
            temp = temp->nextStudent;
        }
    }
};

int main() {
    // Create three Student objects
    Student s1(101, "Sakshi");
    Student s2(102, "Rahul");
    Student s3(103, "Priya");

    // Connect students
    s1.nextStudent = &s2;
    s2.nextStudent = &s3;
    s3.nextStudent = nullptr;

    // Display all students using first student object
    s1.displayChain();

    return 0;
}