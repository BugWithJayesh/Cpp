#include <iostream>
#include <string>
using namespace std;

// Class definition
class Student {
private:
    // Data members (Properties)
    string name;
    int rollNumber;
    float marks;

public:
    // Member function to take input
    void inputDetails() {
        cout << "Enter name: ";
        cin.ignore(); // Clears the input buffer
        getline(cin, name);
        cout << "Enter roll number: ";
        cin >> rollNumber;
        cout << "Enter marks: ";
        cin >> marks;
    }

    // Member function to display output
    void displayDetails() {
        cout << "\n--- Student Details ---" << endl;
        cout << "Name: " << name << endl;
        cout << "Roll Number: " << rollNumber << endl;
        cout << "Marks: " << marks << endl;
    }
};

int main() {
    // Object creation
    Student student1;

    // Accessing member functions using the object
    student1.inputDetails();
    student1.displayDetails();

    return 0;
}
