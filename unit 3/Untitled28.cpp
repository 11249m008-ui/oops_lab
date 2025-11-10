#include <iostream>
#include <string>
using namespace std;

struct Student {
    int rollNo;
    string name;
    float marks;
};

int main() {
    int n;

    cout << "Enter number of students: ";
    cin >> n;

    Student students[n];

    // Input student details
    for (int i = 0; i < n; i++) {
        cout << "\nEnter details of student " << i + 1 << ":\n";
        cout << "Roll Number: ";
        cin >> students[i].rollNo;
        cin.ignore(); // Clear buffer

        cout << "Name: ";
        getline(cin, students[i].name);

        cout << "Marks: ";
        cin >> students[i].marks;
    }

    // Display student details
    cout << "\nStudent Details:\n";
    cout << "RollNo\tName\t\tMarks\n";
    cout << "-----------------------------------\n";
    for (int i = 0; i < n; i++) {
        cout << students[i].rollNo << "\t"
             << students[i].name << "\t\t"
             << students[i].marks << endl;
    }

    return 0;
}

