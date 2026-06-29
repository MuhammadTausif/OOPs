// Encapsulation: hiding data using private, exposing it through public methods
// private  = only accessible inside the class
// public   = accessible from anywhere
// protected = accessible inside class and subclasses

#include <iostream>
using namespace std;

class BankAccount {
private:
    // These cannot be accessed directly from outside
    string owner;
    double balance;
    string pin;

public:
    // Constructor
    BankAccount(string name, double initialBalance, string accountPin) {
        owner = name;
        balance = initialBalance;
        pin = accountPin;
    }

    // Getter: read-only access to private data
    string getOwner() {
        return owner;
    }

    double getBalance() {
        return balance;
    }

    // Setter with validation
    void deposit(double amount) {
        if (amount <= 0) {
            cout << "Invalid deposit amount." << endl;
            return;
        }
        balance += amount;
        cout << "Deposited: " << amount << ". New balance: " << balance << endl;
    }

    void withdraw(double amount, string enteredPin) {
        if (enteredPin != pin) {
            cout << "Wrong PIN! Access denied." << endl;
            return;
        }
        if (amount > balance) {
            cout << "Insufficient balance." << endl;
            return;
        }
        balance -= amount;
        cout << "Withdrawn: " << amount << ". Remaining: " << balance << endl;
    }
};

int main() {
    BankAccount account("Ahmed", 5000.0, "1234");

    cout << "Owner: " << account.getOwner() << endl;
    cout << "Balance: " << account.getBalance() << endl;

    // account.balance = 99999; // ERROR: private, cannot access directly

    account.deposit(2000);
    account.withdraw(1000, "0000");  // wrong pin
    account.withdraw(1000, "1234");  // correct pin

    system("pause");
    return 0;
}
