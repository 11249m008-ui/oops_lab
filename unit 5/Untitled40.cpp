#include <iostream>
#include <string>
using namespace std;

class BankAccount {
private:
    int accountNumber;
    string name;
    double balance;

public:
    // Function to input account details
    void input() {
        cout << "Enter Account Number: ";
        cin >> accountNumber;
        cin.ignore(); // clear buffer
        cout << "Enter Name: ";
        getline(cin, name);
        cout << "Enter Balance: ";
        cin >> balance;
    }

    // Function to display account details
    void display() {
        cout << "\nAccount Number: " << accountNumber 
             << "\nName: " << name 
             << "\nBalance: $" << balance << endl;
    }
};

int main() {
    int n;
    cout << "Enter number of accounts: ";
    cin >> n;

    // Create an array of objects
    BankAccount accounts[n];

    // Input details for each account
    for (int i = 0; i < n; i++) {
        cout << "\nEnter details for account " << i + 1 << ":\n";
        accounts[i].input();
    }

    // Display details of all accounts
    cout << "\n--- All Accounts ---\n";
    for (int i = 0; i < n; i++) {
        accounts[i].display();
    }

    return 0;
}

