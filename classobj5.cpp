#include <iostream>
using namespace std;
class Shape {
public:
    virtual void draw() = 0;   

    virtual ~Shape() {        
        cout << "Shape Destructor Called\n";
    }
};

class Circle : public Shape {
public:
    void draw() override {   
        cout << "Drawing Circle\n";
    }

    ~Circle() {
        cout << "Circle Destructor Called\n";
    }
};

class Rectangle : public Shape {
public:
    void draw() override {  
        cout << "Drawing Rectangle\n";
    }

    ~Rectangle() {
        cout << "Rectangle Destructor Called\n";
    }
};

int main() {
    Shape* s;
    s = new Circle();
    s->draw();
    delete s;
    cout << endl;
    s = new Rectangle();
    s->draw();
    delete s;
    return 0;
}