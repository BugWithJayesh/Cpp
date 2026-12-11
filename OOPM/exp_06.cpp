#include <iostream>
#include <string>
using namespace std;

// Base Class
class Vehicle {
public:
    string brand;

    void setBrand(string b) {
        brand = b;
    }

    void displayVehicle() {
        cout << "Brand: " << brand << endl;
    }
};

// Intermediate Base Class (For Multiple Inheritance Example)
class Engine {
public:
    string fuelType;

    void setFuel(string f) {
        fuelType = f;
    }

    void displayEngine() {
        cout << "Fuel Type: " << fuelType << endl;
    }
};

// ==========================================
// 1. SINGLE INHERITANCE
// Vehicle (Base) -> FourWheeler (Derived)
// ==========================================
class FourWheeler : public Vehicle {
public:
    int gears;

    void setGears(int g) {
        gears = g;
    }

    void displayFourWheeler() {
        displayVehicle(); // Accessing base class function
        cout << "Number of Gears: " << gears << endl;
    }
};

// ==========================================
// 2. MULTIPLE INHERITANCE
// Vehicle (Base 1) + Engine (Base 2) -> Car (Derived)
// ==========================================
class Car : public Vehicle, public Engine {
public:
    string modelName;

    void setModel(string m) {
        modelName = m;
    }

    void displayCarDetails() {
        displayVehicle(); // From Vehicle
        displayEngine();  // From Engine
        cout << "Model: " << modelName << endl;
    }
};

int main() {
    // --- Single Inheritance Output ---
    cout << "=== Single Inheritance Demo ===" << endl;
    FourWheeler myTruck;
    myTruck.setBrand("Tata");
    myTruck.setGears(6);
    myTruck.displayFourWheeler();

    cout << "\n-----------------------------\n" << endl;

    // --- Multiple Inheritance Output ---
    cout << "=== Multiple Inheritance Demo ===" << endl;
    Car myCar;
    myCar.setBrand("Mahindra"); // Inherited from Vehicle
    myCar.setFuel("Diesel");     // Inherited from Engine
    myCar.setModel("Thar");
    myCar.displayCarDetails();

    return 0;
}
