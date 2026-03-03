
#include <iostream>
#include <cmath>
using namespace std;

// Base Class
class Circle {
protected:
    double radius;

public:
    Circle(double r) : radius(r) {
        cout << "Circle (Base) radius: " << radius << endl;
    }
    double getArea() {
        return M_PI * pow(radius, 2);
    }
};

// Derived Class
class Cylinder : public Circle {
private:
    double height;

public:
    
    Cylinder(double r, double h) : Circle(r), height(h) {
        cout << "Cylinder (Derived) height: " << height << endl;
    }
    double getVolume() {
        return getArea() * height;
    }

    void displayResults() {
      
        cout << "Base Area: " << getArea() << " sq units" << endl;
        cout << "Total Volume: " << getVolume() << " cubic units" << endl;
     
    }
};

int main() {
    double r, h;
    cout << "Enter radius and height of the cylinder: ";
    cin >> r >> h;
    Cylinder myCylinder(r, h);
    myCylinder.displayResults();

    return 0;
}