#include <iostream>
#include <string>

using namespace std;

class Account {
private:
    string holderName;
    double balance;
    static double totalBankBalance;
    static int totalAccounts;

public:
    Account(string name, double initialDeposit) {
        holderName = name;
        balance = initialDeposit;
        totalBankBalance += initialDeposit;
        totalAccounts++;
    }

    void deposit(double amount) {
        balance += amount;
        totalBankBalance += amount;
    }

    static void displayBankStats() {
        cout << "Total Accounts: " << totalAccounts << endl;
        cout << "Total Bank Assets: $" << totalBankBalance << endl;
    }

    void displayAccountInfo() {
        cout << "Holder: " << holderName << " | Balance: $" << balance << endl;
    }
};

double Account::totalBankBalance = 0;
int Account::totalAccounts = 0;

int main() {
    Account a1("Niranjan", 1000.50);
    Account a2("Tharun", 2500.75);

    a1.deposit(500.25);

    a1.displayAccountInfo();
    a2.displayAccountInfo();

    Account::displayBankStats();

    return 0;
}
