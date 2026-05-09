#include <iostream>
using namespace std;

class Time {
private:
    int hours;
    int minutes;

public:

    void setTime(int h, int m) {
        hours = h;
        minutes = m;
    }
    void showTime() {
        cout << hours << " hours and " << minutes << " minutes" << endl;
    }


    void sum(Time t1, Time t2) {
        minutes = t1.minutes + t2.minutes;
        hours = minutes / 60;
        minutes = minutes % 60;
        hours = hours + t1.hours + t2.hours;
    }
};

int main() {
    Time T1, T2, T3;

    cout << "Enter Time 1 (Hours and Minutes): ";
    int h1, m1;
    cin >> h1 >> m1;
    T1.setTime(h1, m1);

    cout << "Enter Time 2 (Hours and Minutes): ";
    int h2, m2;
    cin >> h2 >> m2;
    T2.setTime(h2, m2);
    T3.sum(T1, T2);

    cout << "\nTotal Time: ";
    T3.showTime();

    return 0;
}
