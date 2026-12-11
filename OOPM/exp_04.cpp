#include <iostream>
#include <string>
using namespace std;

class Marklist {
private:
    string studentName;
    int rollNumber;
    float mathMarks;
    float scienceMarks;
    float englishMarks;
    float totalMarks;
    float percentage;

    // Private helper function to calculate results automatically
    void calculateResult() {
        totalMarks = mathMarks + scienceMarks + englishMarks;
        percentage = totalMarks / 3.0;
    }

public:
    // Parameterized Constructor to initialize data members
    Marklist(string name, int roll, float m, float s, float e) {
        studentName = name;
        rollNumber = roll;
        mathMarks = m;
        scienceMarks = s;
        englishMarks = e;
        
        // Calculate totals immediately upon object creation
        calculateResult(); 
    }

    // Function to display the student marklist
    void displayMarklist() {
        cout << "\n===============================" << endl;
        cout << "       STUDENT MARKLIST        " << endl;
        cout << "===============================" << endl;
        cout << "Roll Number : " << rollNumber << endl;
        cout << "Name        : " << studentName << endl;
        cout << "-------------------------------" << endl;
        cout << "Maths       : " << mathMarks << " / 100" << endl;
        cout << "Science     : " << scienceMarks << " / 100" << endl;
        cout << "English     : " << englishMarks << " / 100" << endl;
        cout << "-------------------------------" << endl;
        cout << "Total Marks : " << totalMarks << " / 300" << endl;
        cout << "Percentage  : " << percentage << "%" << endl;
        cout << "===============================" << endl;
    }
};

int main() {
    string name;
    int roll;
    float m, s, e;

    // Taking input from user
    cout << "Enter Student Name: ";
    getline(cin, name);
    cout << "Enter Roll Number: ";
    cin >> roll;
    cout << "Enter Marks for Maths, Science, and English: ";
    cin >> m >> s >> e;

    // Creating object and passing values to the constructor
    Marklist studentReport(name, roll, m, s, e);

    // Displaying the final report card
    studentReport.displayMarklist();

    return 0;
}
