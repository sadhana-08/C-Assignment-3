#include <iostream>
#include <string>
using namespace std;

// Base Class1
class Student {
protected:
    string name;
    int rollNo;

public:
    Student(string n, int r) : name(n), rollNo(r) {
        cout << "Student (Base 1) Constructor called." << endl;
    }
};

// Base Class2
class Academic {
protected:
    float math, science;

public:
    Academic(float m, float s) : math(m), science(s) {
        cout << "Academic (Base 2) Constructor called." << endl;
    }

    float calculateTotal() {
        return math + science;
    }
};

// Derived Class inheriting from BOTH Student and Academic
class Result : public Student, public Academic {
public:
    Result(string n, int r, float m, float s) 
        : Student(n, r), Academic(m, s) {
        cout << "Result (Derived) Constructor called." << endl;
    }

    void displayReport() {
        cout << "Name: " << name << endl;
        cout << "Roll No: " << rollNo << endl;
        cout << "Math: " << math << " | Science: " << science << endl;
        cout << "Total Marks: " << calculateTotal() << endl;
    }
};

int main() {
    Result student1("Alex", 101, 88.5, 92.0);
    student1.displayReport();
    return 0;
}