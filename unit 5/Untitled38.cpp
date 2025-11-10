#include <iostream>
#include <string>
using namespace std;

class BankAccount {
private:
    string name;
    double balance;

public:
    // 1. Default Constructor
    BankAccount() {
        name = "Unknown";
        balance = 0.0;
        cout << "Default constructor called.\n";
    }

    // 2. Parameterized Constructor
    BankAccount(string n, double b) {
        name = n;
        balance = b;
        cout << "Parameterized constructor called.\n";
    }

    // 3. Copy Constructor
    BankAccount(const BankAccount &obj) {
        name = obj.name;
        balance = obj.balance;
        cout << "Copy constructor called.\n";
    }

    // Display account info
    void display() {
        cout << "Account Holder: " << name << ", Balance: $" << balance << endl;
    }
};

int main() {
    // Default constructor
    BankAccount acc1;
    acc1.display();

    // Parameterized constructor
    BankAccount acc2("Alice", 1000.50);
    acc2.display();

    // Copy constructor
    BankAccount acc3 = acc2; // or BankAccount acc3(acc2);
    acc3.display();

    return 0;
}

