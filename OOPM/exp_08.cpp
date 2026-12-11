#include <iostream>
using namespace std;

// Base Class
class b {
public:
    // Virtual function enables runtime polymorphism
    virtual void display() {
        cout << "Display function of Base class (b) called." << endl;
    }

    // Normal non-virtual function for comparison
    void show() {
        cout << "Show function of Base class (b) called." << endl;
    }
};

// Derived Class
class d : public b {
public:
    // Overriding the virtual function
    void display() override {
        cout << "Display function of Derived class (d) called." << endl;
    }

    // Overriding the non-virtual function
    void show() {
        cout << "Show function of Derived class (d) called." << endl;
    }
};

int main() {
    b* basePtr;      // Base class pointer
    d derivedObj;    // Derived class object

    // Point base pointer to derived object
    basePtr = &derivedObj;

    cout << "=== Virtual Function Execution ===" << endl;
    // Late Binding: Calls the derived version because of 'virtual'
    basePtr->display(); 

    cout << "\n=== Non-Virtual Function Execution ===" << endl;
    // Early Binding: Calls the base version because it lacks 'virtual'
    basePtr->show(); 

    return 0;
}
