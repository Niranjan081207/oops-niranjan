#include <iostream>
#include <cstring>
using namespace std;

class Employee {
    int id;
    char* name;
    double* salary;

public:
    Employee() {
        id = 0;

        name = new char[10];
        strcpy(name, "Unknown");

        salary = new double;
        *salary = 0.0;
    }

    Employee(int i, const char* n, double s) {
        id = i;

        name = new char[strlen(n) + 1];
        strcpy(name, n);

        salary = new double;
        *salary = s;
    }

    Employee(const Employee& e) {
        id = e.id;

        name = new char[strlen(e.name) + 1];
        strcpy(name, e.name);

        salary = new double;
        *salary = *(e.salary);
    }

    void updateSalary(double bonus) {
        *salary += bonus;
    }

    void display() {
        cout << "ID: " << id << endl;
        cout << "Name: " << name << endl;
        cout << "Salary: " << *salary << endl;
        cout << endl;
    }

    ~Employee() {
        delete[] name;
        delete salary;
    }
};

int main() {

    Employee e1(101, "Arun", 45000);
    Employee e2 = e1;

    e2.updateSalary(5000);

    cout << "Employee 1 Details" << endl;
    e1.display();

    cout << "Employee 2 Details" << endl;
    e2.display();

    return 0;
}
