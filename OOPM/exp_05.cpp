#include <iostream>
#include <string>
using namespace std;

class Marklist {
private:
    string studentName;
    int rollNumber;
    float totalMarks;

public:
    // Constructor to initialize data
    Marklist(string name, int roll, float total) {
        studentName = name;
        rollNumber = roll;
        totalMarks = total;
        cout << "[Constructor]: Memory allocated and object created for " << studentName << "." << endl;
    }

    // Destructor definition
    ~Marklist() {
        cout << "[Destructor]: Object for " << studentName << " is going out of scope. Memory released." << endl;
    }

    // Function to display details
    void displayMarklist() {
        cout << "\n--- Student Marklist ---" << endl;
        cout << "Roll Number : " << rollNumber << endl;
        cout << "Name        : " << studentName << endl;
        cout << "Total Marks : " << totalMarks << " / 500" << endl;
        cout << "------------------------\n" << endl;
    }
};

int main() {
    cout << "Main function starts." << endl;

    // Creating object inside a local block to explicitly show scope lifecycle
    {
        Marklist student("Rahul Sharma", 101, 445.5);
        student.displayMarklist();
    } 
    // Object goes out of scope here, triggering the destructor automatically

    cout << "Main function ends." << endl;
    return 0;
}
