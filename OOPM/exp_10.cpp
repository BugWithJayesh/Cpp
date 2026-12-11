#include <iostream>
using namespace std;

int main() {
    double numerator, denominator, result;

    cout << "Enter numerator: ";
    cin >> numerator;
    cout << "Enter denominator: ";
    cin >> denominator;

    // Try block blocks the critical segment monitoring for errors
    try {
        // Check for runtime anomaly condition
        if (denominator == 0) {
            // Throw passes an exception code out of the execution block
            throw "Error: Division by zero is mathematically undefined!";
        }

        // Executes safely only if conditions evaluate properly
        result = numerator / denominator;
        cout << "Result: " << result << endl;
    }
    // Catch block intercepts the active thrown signal structure
    catch (const char* errorMessage) {
        // Handle runtime safe error containment gracefully
        cout << errorMessage << endl;
    }

    cout << "Program execution continues safely past exception blocks." << endl;
    return 0;
}
