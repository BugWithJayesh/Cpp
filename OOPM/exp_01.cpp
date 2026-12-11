#include <iostream>
using namespace std;

// Function declaration
int findGreater(int num1, int num2);

int main() {
    int a, b;
    
    cout << "Enter two numbers: ";
    cin >> a >> b;
    
    // Function call
    int greater = findGreater(a, b);
    
    cout << "The greater number is: " << greater << endl;
    
    return 0;
}

// Function definition
int findGreater(int num1, int num2) {
    if (num1 > num2) {
        return num1;
    } else {
        return num2;
    }
}
