#include <iostream>
#include <string>
using namespace std;

class BankAccount {
private:
    double balance;

protected:
    string accountNumber;

public:
    string ownerName;
    BankAccount(string ownerName, string accountNumber, double balance = 0) {
        this->ownerName = ownerName;
        this->accountNumber = accountNumber;
        this->balance = (balance > 0) ? balance : 0;
        cout << "Account created: " << this->ownerName
             << " (" << this->accountNumber << ")\n";
    }
    ~BankAccount() {
        cout << "Account closed: " << ownerName << "\n";
    }

    void deposit(double amount) {
        if (amount <= 0) {
            cout << "Invalid amount!\n";
            return;
        }
        balance += amount;
        cout << "Deposited: " << amount << "\n";
    }

    void withdraw(double amount) {
        if (amount <= 0) {
            cout << "Invalid amount!\n";
        } else if (amount > balance) {
            cout << "Insufficient balance!\n";
        } else {
            balance -= amount;
            cout << "Withdrawn: " << amount << "\n";
        }
    }
    void checkBalance() const {
        cout << "Current balance: " << balance << "\n";
    }
};

int main() {
    BankAccount acc("Ali", "PK-001", 1000);

    acc.checkBalance();
    acc.deposit(500);
    acc.withdraw(200);
    acc.withdraw(5000);
    acc.deposit(-50);
    acc.checkBalance();
    return 0;
}
