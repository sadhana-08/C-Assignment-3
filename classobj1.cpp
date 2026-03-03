#include <iostream>
#include <string>
using namespace std;
// Base Class
class Payment {
protected:
    double amount;

public:
    Payment(double amt) : amount(amt) {
        cout << "Base Payment Initialized:" << amount << endl;
    }
    virtual void processPayment() {
        cout << "Processing a generic payment of" << amount << endl;
    }
    virtual ~Payment() {}
};
class CashPayment : public Payment {
public:
    CashPayment(double amt) : Payment(amt) {}
    void processPayment() override {
        cout << "Processing Cash Payment: Total is " << amount << " (No fees applied)." << endl;
    }
};

class CreditCardPayment : public Payment {
private:
    double fee;

public:
    CreditCardPayment(double amt, double f) : Payment(amt), fee(f) {}
    void processPayment() override {
        double total = amount + fee;
        cout << "Processing Credit Card: " << amount <<fee 
             << "fee = Total:" << total << endl;
    }
};

int main() { 
    Payment* p1 = new CashPayment(100.0);
    Payment* p2 = new CreditCardPayment(100.0, 5.50);
    p1->processPayment(); 
    p2->processPayment(); 
    return 0;
}