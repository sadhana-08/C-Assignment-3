#include <iostream>
using namespace std;

class Number {
public:
    virtual int calculate() {   
        return 0;
    }
};


class Value1 : virtual public Number {
protected:
    int a;

public:
    Value1(int x) {
        a = x;
    }

    int calculate() override {  
        return a;
    }
};

class Value2 : virtual public Number {
protected:
    int b;

public:
    Value2(int y) {
        b = y;
    }

    int calculate() override {   
        return b;
    }
};

class Sum : public Value1, public Value2 {
public:
    Sum(int x, int y) : Value1(x), Value2(y) {}

    int calculate() override {   
        return a + b;
    }
};

int main() {
    Sum s(10, 20);
    cout << "Total: " << s.calculate();
    return 0;
}