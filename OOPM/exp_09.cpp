#include <iostream>
using namespace std;

class Distance {
private:
    int feet;
    int inches;

public:
    // Default Constructor
    Distance() {
        feet = 0;
        inches = 0;
    }

    // Parameterized Constructor
    Distance(int f, int i) {
        feet = f;
        inches = i;
        adjustInches(); // Normalize inches if they exceed 12
    }

    // Helper function to keep inches mathematically sound
    void adjustInches() {
        if (inches >= 12) {
            feet += inches / 12;
            inches = inches % 12;
        } else if (inches < 0) {
            // Handle negative values safely during subtraction
            int borrowedFeet = (abs(inches) / 12) + 1;
            feet -= borrowedFeet;
            inches += borrowedFeet * 12;
        }
    }

    // Overloading the Binary Plus (+) Operator
    Distance operator+(const Distance& d2) {
        Distance result;
        result.feet = this->feet + d2.feet;
        result.inches = this->inches + d2.inches;
        result.adjustInches();
        return result;
    }

    // Overloading the Binary Minus (-) Operator
    Distance operator-(const Distance& d2) {
        Distance result;
        result.feet = this->feet - d2.feet;
        result.inches = this->inches - d2.inches;
        result.adjustInches();
        return result;
    }

    // Display function
    void display() const {
        cout << feet << " feet, " << inches << " inches" << endl;
    }
};

int main() {
    Distance d1(8, 9);  // 8 feet, 9 inches
    Distance d2(3, 5);  // 3 feet, 5 inches

    cout << "Distance 1: ";
    d1.display();
    cout << "Distance 2: ";
    d2.display();

    // Using overloaded binary +
    Distance totalSum = d1 + d2; 
    cout << "\nAfter Addition (d1 + d2): ";
    totalSum.display();

    // Using overloaded binary -
    Distance totalDiff = d1 - d2; 
    cout << "After Subtraction (d1 - d2): ";
    totalDiff.display();

    return 0;
}
