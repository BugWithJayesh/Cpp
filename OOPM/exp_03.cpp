#include <iostream>
#include <string>
using namespace std;

// Class definition
class Employee {
private:
    // Private specifier: Restricts direct access from outside the class
    int employeeID;
    double salary;

protected:
    // Protected specifier: Accessible within this class and inherited classes
    string department;

public:
    // Public specifier: Accessible from anywhere in the program
    string employeeName;

    // Public setter function to safely assign private data
    void setPrivateDetails(int id, double sal) {
        employeeID = id;
        salary = sal;
    }

    // Public setter function to assign protected data
    void setDepartment(string dept) {
        department = dept;
    }

    // Public getter function to display all details
    void displayEmployeeInfo() {
        cout << "\n--- Employee Details ---" << endl;
        cout << "ID: " << employeeID << endl;
        cout << "Name: " << employeeName << endl;
        cout << "Department: " << department << endl;
        cout << "Salary: ₹" << salary << endl;
    }
};

int main() {
    // Object creation
    Employee emp;

    // 1. Accessing PUBLIC member directly
    cout << "Enter employee name: ";
    getline(cin, emp.employeeName);

    // 2. Accessing PRIVATE & PROTECTED members using PUBLIC methods
    int id;
    double sal;
    string dept;

    cout << "Enter employee ID: ";
    cin >> id;
    cout << "Enter department: ";
    cin.ignore();
    getline(cin, dept);
    cout << "Enter salary: ";
    cin >> sal;

    // Pass data via public functions
    emp.setPrivateDetails(id, sal);
    emp.setDepartment(dept);

    // Display the stored data
    emp.displayEmployeeInfo();

    return 0;
}
