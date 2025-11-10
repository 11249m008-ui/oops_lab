#include <iostream>
#include <string>
using namespace std;

class BankAccount {
private:
    string name;
    double balance;

public:
    // Constructor
    BankAccount(string n = "Unknown", double b = 0.0) {
        name = n;
        balance = b;
    }

    // Function to display account details
    void display() {
        cout << "Account Holder: " << name << ", Balance: $" << balance << endl;
    }

    // Function to deposit money (pass object by reference)
    void deposit(double amount) {
        balance += amount;
        cout << "Deposited $" << amount << " successfully.\n";
    }

    // Function to merge two accounts (return object)
    BankAccount mergeAccounts(BankAccount other) {
        BankAccount merged;
        merged.name = name + " & " + other.name;
        merged.balance = balance + other.balance;
        return merged; // return a new BankAccount object
    }
};

int main() {
    // Create two bank accounts
    BankAccount acc1("Alice", 500.0);
    BankAccount acc2("Bob", 700.0);

    cout << "Original Accounts:\n";
    acc1.display();
    acc2.display();

    // Deposit money into acc1
    acc1.deposit(200);

    // Merge accounts
    BankAccount mergedAcc = acc1.mergeAccounts(acc2);

    cout << "\nMerged Account:\n";
    mergedAcc.display();

    return 0;
}

