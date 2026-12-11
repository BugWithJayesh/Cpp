#include <iostream>
using namespace std;

// Base Class
class Shape {
protected:
    float area;

public:
    // Virtual function forces runtime polymorphism
    virtual void calculateArea() {
        area = 0;
    }

    void displayArea() {
        cout << "Calculated Area: " << area << " sq. units" << endl;
    }
};

// Derived Class 1: Circle
class Circle : public Shape {
private:
    float radius;

public:
    Circle(float r) {
        radius = r;
    }

    // Overriding the base class function
    void calculateArea() override {
        area = 3.14159 * radius * radius;
    }
};

// Derived Class 2: Rectangle
class Rectangle : public Shape {
private:
    float length, breadth;

public:
    Rectangle(float l, float b) {
        length = l;
        breadth = b;
    }

    // Overriding the base class function
    void calculateArea() override {
        area = length * breadth;
    }
};

int main() {
    // Base class pointer
    Shape* shapePtr;

    // runtime allocation for Circle
    cout << "--- Circle ---" << endl;
    Circle myCircle(5.0);
    shapePtr = &myCircle; 
    shapePtr->calculateArea(); // Calls Circle's calculateArea()
    shapePtr->displayArea();

    cout << "\n--- Rectangle ---" << endl;
    Rectangle myRectangle(4.0, 6.0);
    shapePtr = &myRectangle; 
    shapePtr->calculateArea(); // Calls Rectangle's calculateArea()
    shapePtr->displayArea();

    return 0;
}
