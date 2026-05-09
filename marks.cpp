#include <iostream>
#include <fstream>
#include <vector>
#include <iomanip>
using namespace std;

class Student {
    int rollNo;
    string name;
    float marks;

public:
    Student() {}

    Student(int r, string n, float m) {
        rollNo = r;
        name = n;
        marks = m;
    }

    void input() {
        cout << "Enter Roll Number: ";
        cin >> rollNo;

        cin.ignore();

        cout << "Enter Name: ";
        getline(cin, name);

        cout << "Enter Marks: ";
        cin >> marks;
    }

    void display() const {
        cout << left << setw(10) << rollNo
             << setw(20) << name
             << setw(10) << marks << endl;
    }

    void writeToFile(ofstream& fout) {
        fout << rollNo << endl;
        fout << name << endl;
        fout << marks << endl;
    }

    void readFromFile(ifstream& fin) {
        fin >> rollNo;
        fin.ignore();

        getline(fin, name);

        fin >> marks;
        fin.ignore();
    }
};

int main() {

    vector<Student> students;
    int n;

    cout << "Enter number of students: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        Student s;
        s.input();
        students.push_back(s);
    }

    ofstream fout("students.txt");

    if (!fout) {
        cout << "File cannot be opened for writing" << endl;
        return 1;
    }

    fout << students.size() << endl;

    for (auto& s : students) {
        s.writeToFile(fout);
    }

    fout.close();

    cout << endl;
    cout << "Data written to file successfully" << endl;

    vector<Student> loadedStudents;

    ifstream fin("students.txt");

    if (!fin) {
        cout << "File cannot be opened for reading" << endl;
        return 1;
    }

    int count;
    fin >> count;
    fin.ignore();

    for (int i = 0; i < count; i++) {
        Student s;
        s.readFromFile(fin);
        loadedStudents.push_back(s);
    }

    fin.close();
    cout << endl;
    cout << left << setw(10) << "RollNo"
         << setw(20) << "Name"
         << setw(10) << "Marks" << endl;
    for (const auto& s : loadedStudents) {
        s.display();
    }

    return 0;
}
