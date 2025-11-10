#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Account {
    int accountNumber;
    string name;
    string accountType;
    double balance;
};

// Function to create a new account
void createAccount(vector<Account> &accounts) {
    Account a;
    cout << "Enter Account Number: ";
    cin >> a.accountNumber;
    cin.ignore();
    cout << "Enter Name: ";
    getline(cin, a.name);
    cout << "Enter Account Type (Savings/Current): ";
    getline(cin, a.accountType);
    cout << "Enter Initial Balance: ";
    cin >> a.balance;
    cin.ignore();

    accounts.push_back(a);
    cout << "Account created successfully!\n";
}

// Function to display all accounts
void displayAccounts(const vector<Account> &accounts) {
    if (accounts.empty()) {
        cout << "No accounts to display.\n";
        return;
    }
    cout << "\n--- Bank Accounts ---\n";
    for (const auto &a : accounts) {
        cout << "Account Number: " << a.accountNumber
             << ", Name: " << a.name
             << ", Type: " << a.accountType
             << ", Balance: $" << a.balance << endl;
    }
}

// Function to search for an account
void searchAccount(const vector<Account> &accounts) {
    int accNum;
    cout << "Enter Account Number to search: ";
    cin >> accNum;

    for (const auto &a : accounts) {
        if (a.accountNumber == accNum) {
            cout << "Account Found: " << a.name
                 << ", Type: " << a.accountType
                 << ", Balance: $" << a.balance << endl;
            return;
        }
    }
    cout << "Account not found.\n";
}

// Function to deposit money
void deposit(vector<Account> &accounts) {
    int accNum;
    double amount;
    cout << "Enter Account Number: ";
    cin >> accNum;

    for (auto &a : accounts) {
        if (a.accountNumber == accNum) {
            cout << "Enter amount to deposit: ";
            cin >> amount;
            a.balance += amount;
            cout << "Amount deposited successfully! New Balance: $" << a.balance << endl;
            return;
        }
    }
    cout << "Account not found.\n";
}

// Function to withdraw money
void withdraw(vector<Account> &accounts) {
    int accNum;
    double amount;
    cout << "Enter Account Number: ";
    cin >> accNum;

    for (auto &a : accounts) {
        if (a.accountNumber == accNum) {
            cout << "Enter amount to withdraw: ";
            cin >> amount;
            if (amount > a.balance) {
                cout << "Insufficient balance!\n";
            } else {
                a.balance -= amount;
                cout << "Withdrawal successful! New Balance: $" << a.balance << endl;
            }
            return;
        }
    }
    cout << "Account not found.\n";
}

int main() {
    vector<Account> accounts;
    int choice;

    do {
        cout << "\n--- Simple Banking System ---\n";
        cout << "1. Create Account\n";
        cout << "2. Display All Accounts\n";
        cout << "3. Search Account\n";
        cout << "4. Deposit\n";
        cout << "5. Withdraw\n";
        cout << "6. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;
        cin.ignore();

        switch (choice) {
            case 1: createAccount(accounts); break;
            case 2: displayAccounts(accounts); break;
            case 3: searchAccount(accounts); break;
            case 4: deposit(accounts); break;
            case 5: withdraw(accounts); break;
            case 6: cout << "Exiting...\n"; break;
            default: cout << "Invalid choice!\n";
        }
    } while (choice != 6);

    return 0;
}

