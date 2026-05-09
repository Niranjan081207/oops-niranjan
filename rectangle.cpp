#include <iostream>

using namespace std;

class Rectangle {
private:
    float length;
    float width;

public:
    Rectangle() {
        length = 0;
        width = 0;
    }

    Rectangle(float side) {
        length = side;
        width = side;
    }

    Rectangle(float l, float w) {
        length = l;
        width = w;
    }

    float calculateArea() {
        return length * width;
    }

    void compareArea(Rectangle other) {
        float area1 = this->calculateArea();
        float area2 = other.calculateArea();

        if (area1 > area2) {
            cout << "First Rectangle is larger (" << area1 << ")" << endl;
        } else if (area2 > area1) {
            cout << "Second Rectangle is larger (" << area2 << ")" << endl;
        } else {
            cout << "Both Rectangles have equal area (" << area1 << ")" << endl;
        }
    }

    void display() {
        cout << "Length: " << length << ", Width: " << width << endl;
    }
};

int main() {
    Rectangle r1;
    Rectangle r2(5.5);
    Rectangle r3(10.0, 4.0);

    cout << "R1: "; r1.display();
    cout << "R2 (Square): "; r2.display();
    cout << "R3 (Rectangle): "; r3.display();

    cout << "\nComparing R2 and R3:" << endl;
    r2.compareArea(r3);

    return 0;
}
