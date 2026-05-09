#include <iostream>
#include <fstream>
#include <vector>
#include <stdexcept>
using namespace std;

class BankAccount {
    int accountNumber;
    string holderName;
    double balance;

public:
    BankAccount(int accNo, string name, double bal) {
        if (bal < 0)
            throw invalid_argument("Initial balance cannot be negative");

        accountNumber = accNo;
        holderName = name;
        balance = bal;
    }

    void deposit(double amount) {
        if (amount <= 0)
            throw invalid_argument("Invalid deposit amount");

        balance += amount;
    }

    void withdraw(double amount) {
        if (amount <= 0)
            throw invalid_argument("Invalid withdrawal amount");

        if (amount > balance)
            throw runtime_error("Insufficient balance");

        balance -= amount;
    }

    void transfer(BankAccount& receiver, double amount) {
        if (this == &receiver)
            throw logic_error("Cannot transfer to same account");

        withdraw(amount);
        receiver.deposit(amount);
    }

    void saveToFile(ofstream& file) {
        if (!file)
            throw ios_base::failure("File not available");

        file << accountNumber << " "
             << holderName << " "
             << balance << endl;
    }

    void display() const {
        cout << "Account No : " << accountNumber << endl;
        cout << "Holder Name: " << holderName << endl;
        cout << "Balance    : " << balance << endl;
        cout << endl;
    }
};

int main() {

    vector<BankAccount> accounts;

    try {

        BankAccount a1(1001, "Ravi", 5000);
        BankAccount a2(1002, "Kiran", 3000);

        accounts.push_back(a1);
        accounts.push_back(a2);

        accounts[0].deposit(2000);
        accounts[1].withdraw(1000);

        accounts[0].transfer(accounts[1], 2500);

        accounts[0].display();
        accounts[1].display();

        ofstream file("accounts.txt");

        if (!file)
            throw ios_base::failure("Unable to open file");

        for (auto& acc : accounts) {
            acc.saveToFile(file);
        }

        file.close();

        cout << "Account details saved successfully" << endl;
    }

    catch (const invalid_argument& e) {
        cout << "Invalid Argument Exception: "
             << e.what() << endl;
    }

    catch (const runtime_error& e) {
        cout << "Runtime Exception: "
             << e.what() << endl;
    }

    catch (const logic_error& e) {
        cout << "Logic Exception: "
             << e.what() << endl;
    }

    catch (const ios_base::failure& e) {
        cout << "File Exception: "
             << e.what() << endl;
    }

    catch (const exception& e) {
        cout << "General Exception: "
             << e.what() << endl;
    }

    return 0;
}
