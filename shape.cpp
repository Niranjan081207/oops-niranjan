#include <iostream>
using namespace std;

class Shape {
protected:
    double dimension1;
    double dimension2;

public:
    Shape(double d1, double d2) {
        dimension1 = d1;
        dimension2 = d2;
    }

    virtual double area() = 0;

    virtual void display() {
        cout << "Dimensions: "
             << dimension1 << " "
             << dimension2 << endl;
    }

    virtual ~Shape() {}
};

class Rectangle : public Shape {
public:
    Rectangle(double l, double b) : Shape(l, b) {}

    double area() override {
        return dimension1 * dimension2;
    }

    void display() override {
        cout << "Rectangle" << endl;
        cout << "Length: " << dimension1 << endl;
        cout << "Breadth: " << dimension2 << endl;
        cout << "Area: " << area() << endl;
        cout << endl;
    }
};

class Triangle : public Shape {
public:
    Triangle(double b, double h) : Shape(b, h) {}

    double area() override {
        return 0.5 * dimension1 * dimension2;
    }

    void display() override {
        cout << "Triangle" << endl;
        cout << "Base: " << dimension1 << endl;
        cout << "Height: " << dimension2 << endl;
        cout << "Area: " << area() << endl;
        cout << endl;
    }
};

int main() {

    Shape* s1 = new Rectangle(12, 5);
    Shape* s2 = new Triangle(10, 8);

    s1->display();
    s2->display();

    delete s1;
    delete s2;

    return 0;
}
