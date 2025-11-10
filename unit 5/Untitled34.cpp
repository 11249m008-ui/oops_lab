#include <iostream>
#include <string>
using namespace std;

class BankAccount {
private:
    int accountNumber;
    string accountHolder;
    double balance;

public:
    // Constructor to initialize account
    BankAccount(int accNum, string holder, double initialBalance) {
        accountNumber = accNum;
        accountHolder = holder;
        balance = initialBalance;
        cout << "Account created successfully!\n";
    }

    // Function to display account details
    void displayAccount() {
        cout << "\n--- Account Details ---\n";
        cout << "Account Number: " << accountNumber << endl;
        cout << "Account Holder: " << accountHolder << endl;
        cout << "Balance: $" << balance << endl;
    }

    // Function to deposit money
    void deposit(double amount) {
        balance += amount;
        cout << "Amount $" << amount << " deposited successfully.\n";
    }

    // Function to withdraw money
    void withdraw(double amount) {
        if (amount > balance) {
            cout << "Insufficient balance! Withdrawal failed.\n";
        } else {
            balance -= amount;
            cout << "Amount $" << amount << " withdrawn successfully.\n";
        }
    }
};

int main() {
    // Scenario-based creation of bank accounts
    BankAccount account1(101, "Alice Johnson", 500.0);
    BankAccount account2(102, "Bob Smith", 1000.0);

    // Display accounts
    account1.displayAccount();
    account2.displayAccount();

    // Perform some transactions
    account1.deposit(200);
    account1.withdraw(100);
    account1.displayAccount();

    account2.withdraw(1200); // insufficient balance scenario
    account2.deposit(500);
    account2.displayAccount();

    return 0;
}

