#include <iostream>

using namespace std;

class Distance {
private:
    int feet;
    int inches;

public:
    void setDistance(int f, int i) {
        feet = f;
        inches = i;
    }

    void display() {
        cout << feet << "ft " << inches << "in" << endl;
    }

    Distance addDistances(Distance d) {
        Distance temp;
        temp.inches = inches + d.inches;
        temp.feet = feet + d.feet + (temp.inches / 12);
        temp.inches = temp.inches % 12;
        return temp;
    }
};

int main() {
    Distance d1, d2, d3;

    d1.setDistance(5, 9);
    d2.setDistance(2, 8);

    d3 = d1.addDistances(d2);

    cout << "Distance 1: ";
    d1.display();
    cout << "Distance 2: ";
    d2.display();
    cout << "Total Sum: ";
    d3.display();

    return 0;
}
