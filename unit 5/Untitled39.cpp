#include <iostream>
#include <string>
using namespace std;

class BankAccount {
private:
    string name;
    double balance;

public:
    // Static data member
    static int accountCount;

    // Constructor
    BankAccount(string n, double b) {
        name = n;
        balance = b;
        accountCount++; // Increment count whenever a new account is created
    }

    // Display account info
    void display() {
        cout << "Account Holder: " << name << ", Balance: $" << balance << endl;
    }

    // Static member function
    static void showAccountCount() {
        cout << "Total Accounts Created: " << accountCount << endl;
    }
};

// Initialize static data member
int BankAccount::accountCount = 0;

int main() {
    BankAccount acc1("Alice", 500);
    BankAccount acc2("Bob", 1000);

    acc1.display();
    acc2.display();

    // Access static member function using class name
    BankAccount::showAccountCount();

    return 0;
}

