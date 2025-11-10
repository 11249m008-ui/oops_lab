#include <iostream>
#include <string>
using namespace std;

int main() {
    int rollNo;
    string userName;

    // Input from user
    cout << "Enter Roll Number: ";
    cin >> rollNo;

    cin.ignore(); // Ignore newline left in the buffer

    cout << "Enter Username: ";
    getline(cin, userName); // Allows space in username

    // Display the data
    cout << "\nStudent Details:\n";
    cout << "Roll Number: " << rollNo << endl;
    cout << "Username   : " << userName << endl;

    return 0;
}

