#include <iostream>
using namespace std;

// Base Class
class Employee {
protected:
    string name;
    double basicSalary;

public:
    Employee(string n, double b) {
        name = n;
        basicSalary = b;
    }

    void showBasic() {
        cout << "Name: " << name << endl;
        cout << "Basic Salary: " << basicSalary << endl;
    }
};

//Derived Class1
class Manager : public Employee {
private:
    double bonus;

public:
    Manager(string n, double b) : Employee(n, b) {
        bonus = 0.20 * basicSalary; 
    }

    void display() {
        showBasic();
        cout << "Bonus (20%): " << bonus << endl;
        cout << "Total Salary: " << basicSalary + bonus << endl;
    }
};

//Derived Class2
class Developer : public Employee {
private:
    double overtimePay;

public:
    Developer(string n, double b, int overtimeHours) 
        : Employee(n, b) {
        overtimePay = overtimeHours * 500; 
    }

    void display() {
        showBasic();
        cout << "Overtime Pay: " << overtimePay << endl;
        cout << "Total Salary: " << basicSalary + overtimePay << endl;
    }
};

int main() {
    Manager m("Arun", 50000);
    m.display();
    Developer d("Meena", 40000, 10);
    d.display();
    return 0;
}