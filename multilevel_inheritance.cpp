#include <iostream>
using namespace std;

// Base class
class Student {
protected:
    int rollNo;

public:
    Student(int r) {  
        rollNo = r;
    }
};

// Derived class1
class Marks : public Student {
protected:
    int m1, m2;

public:
    Marks(int r, int a, int b) : Student(r) {  
        m1 = a;
        m2 = b;
    }
};

// Derived class2
class Result : public Marks {
private:
    int total;

public:
    Result(int r, int a, int b) : Marks(r, a, b) {
        total = m1 + m2;   
    }

    void display() {
        cout << "Roll No: " << rollNo << endl;
        cout << "Marks 1: " << m1 << endl;
        cout << "Marks 2: " << m2 << endl;
        cout << "Total: " << total << endl;
    }
};

int main() {
    Result obj(101, 85, 90);
    obj.display();
    return 0;
}