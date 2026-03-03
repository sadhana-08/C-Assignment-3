#include <iostream>
using namespace std;
class Employee {
public:
    virtual void calculateSalary() {  
        cout << "Salary not defined\n";
    }
};

class FullTime : public Employee {
    int basic;

public:
    FullTime(int b) {
        basic = b;
    }

    void calculateSalary() override {   
        cout << "Full Time Salary: " << basic + 2000 << endl; 
    }
};
class PartTime : public Employee {
    int hours;

public:
    PartTime(int h) {
        hours = h;
    }
    void calculateSalary() override {  
        cout << "Part Time Salary: " << hours * 500 << endl;
    }
};

int main() {

    Employee* emp[2];   
    FullTime f(10000);
    PartTime p(10);
    emp[0] = &f;
    emp[1] = &p;
    for(int i = 0; i < 2; i++) {
        emp[i]->calculateSalary();   
    }

    return 0;
}