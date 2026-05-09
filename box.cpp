#include <iostream>

class Box {
    int weight;
    int value;
public:
    Box(int w = 1, int v = 1) : weight(w), value(v) {}

    Box operator+(const Box& b) const {
        return Box(weight + b.weight, value + b.value);
    }

    Box operator*(int mult) const {
        return Box(weight * mult, value);
    }

    friend Box operator*(int mult, const Box& b) {
        return Box(b.weight, b.value * mult);
    }

    Box& operator++() {
        ++weight;
        value += 2;
        return *this;
    }

    Box operator++(int) {
        Box temp(weight, value);
        weight += 2;
        ++value;
        return temp;
    }

    friend std::ostream& operator<<(std::ostream& os, const Box& b) {
        os << b.weight << ":" << b.value;
        return os;
    }
};

int main() {
    Box b1(2, 3);
    Box b2(1, 1);

    Box b3 = b1 + b2++;
    Box b4 = ++b1 + b2;

    Box b5 = b3 * 2;
    Box b6 = 3 * b4;

    std::cout << b1 << "\n";
    std::cout << b2 << "\n";
    std::cout << b3 << "\n";
    std::cout << b4 << "\n";
    std::cout << b5 << "\n";
    std::cout << b6 << "\n";

    return 0;
}
