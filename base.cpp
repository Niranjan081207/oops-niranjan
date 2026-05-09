#include <iostream>

class Base {
public:
    virtual void execute(int x = 10) {
        std::cout << "Base: " << x << "\n";
    }

    void execute(double y) {
        std::cout << "Base (double): " << y << "\n";
    }
};

class Derived : public Base {
public:
    void execute(int x = 50) override {
        std::cout << "Derived: " << x << "\n";
    }
};

int main() {
    Derived d;
    Base* bPtr = &d;

    bPtr->execute();
    bPtr->execute(3.14);
    d.execute(3.14);

    return 0;
}
