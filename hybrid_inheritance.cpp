#include <iostream>
using namespace std;
// Base Class
class Farmer {
protected:
    string farmerName;
public:
    Farmer(string name) {
        farmerName = name;
    }
};

//Derived Class1
class Apple : virtual public Farmer {
protected:
    int appleQty;
    double applePrice;

public:
    Apple(string name, int q, double p)
        : Farmer(name) {
        appleQty = q;
        applePrice = p;
    }

    double appleTotal() {
        return appleQty * applePrice;
    }
};

//Derived Class2
class Mango : virtual public Farmer {
protected:
    int mangoQty;
    double mangoPrice;

public:
    Mango(string name, int q, double p)
        : Farmer(name) {
        mangoQty = q;
        mangoPrice = p;
    }

    double mangoTotal() {
        return mangoQty * mangoPrice;
    }
};

// Hybrid Class
class Sales : public Apple, public Mango {
private:
    double totalAmount;

public:
    Sales(string name, int aq, double ap, int mq, double mp)
        : Farmer(name), 
          Apple(name, aq, ap), 
          Mango(name, mq, mp) {

        totalAmount = appleTotal() + mangoTotal();
    }

    void display() {
        cout << "Farmer Name: " << farmerName << endl;
        cout << "Apple Sales: " << appleTotal() << endl;
        cout << "Mango Sales: " << mangoTotal() << endl;
        cout << "Total Sales Amount: " << totalAmount << endl;
    }
};

int main() {
    Sales s("Ravi", 50, 30, 40, 25);
    s.display();
    return 0;
}