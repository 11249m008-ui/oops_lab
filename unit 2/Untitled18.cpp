#include <iostream>
#include <vector>
#include <map>
#include <algorithm>
using namespace std;

// Function to add a user
void addUser(map<string, string>& users) {
    string name, email;
    cout << "Enter username: ";
    cin >> name;
    cout << "Enter email: ";
    cin >> email;

    users[name] = email;
    cout << "User added successfully!\n";
}

// Function to view all users
void viewUsers(const map<string, string>& users) {
    cout << "\nRegistered Users:\n";
    for (const auto& user :users)
        cout << user.first << " : " << user.second << endl;
}

// Function to search a user
void searchUser(const map<string, string>& users) {
    string name;
    cout << "Enter username to search: ";
    cin >> name;

    auto it = users.find(name);
    if (it != users.end())
        cout << "User found: " << it->first << " -> " << it->second << endl;
    else
        cout << "User not found!\n";
}

int main() {
    map<string, string> users; // STL map to store users
    int choice;

    do {
        cout << "\n--- Simple C++ Web Simulation ---\n";
        cout << "1. Add User\n2. View Users\n3. Search User\n4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice) {
            case 1: addUser(users); break;
            case 2: viewUsers(users); break;
            case 3: searchUser(users); break;
            case 4: cout << "Exiting...\n"; break;
            default: cout << "Invalid choice!\n";
        }

    } while(choice != 4);

    return 0;
}

