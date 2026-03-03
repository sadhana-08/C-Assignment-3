#include <iostream>
using namespace std;
class Product {
protected:
    double price;

public:
    Product(double price) {
        this->price = price;  
    }

    virtual double finalPrice() { 
        return price;
    }
};

class DiscountedProduct : public Product {
private:
    double discount;

public:
    DiscountedProduct(double price, double discount)
        : Product(price) {
        this->discount = discount;  
    }

    double finalPrice() override {  
        return price - (price * discount / 100);
    }
};

int main() {

    Product* p; 
    DiscountedProduct d(1000, 20); 
    p = &d;
    cout << "Final Price: " << p->finalPrice();
    return 0;
}