#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Student {
    int id;
    string name;
    int age;
    float grade;
};
void addStudent(vector<Student> &students) {
    Student s;
    cout << "Enter ID: ";
    cin >> s.id;
    cin.ignore(); // to ignore newline after integer input
    cout << "Enter Name: ";
    getline(cin, s.name);
    cout << "Enter Age: ";
    cin >> s.age;
    cout << "Enter Grade: ";
    cin >> s.grade;
    
    students.push_back(s);
    cout << "Student added successfully!\n";
}

void displayStudents(const vector<Student> &students) {
    cout << "\n--- Student Records ---\n";
    for (const auto &s : students) {
        cout << "ID: " << s.id 
             << ", Name: " << s.name 
             << ", Age: " << s.age 
             << ", Grade: " << s.grade << endl;
    }
}
void searchStudent(const vector<Student> &students) {
    int searchId;
    cout << "Enter ID to search: ";
    cin >> searchId;
    for (const auto &s : students) {
        if (s.id == searchId) {
            cout << "Student Found: " 
                 << s.name << ", Age: " << s.age 
                 << ", Grade: " << s.grade << endl;
            return;
        }
    }
    cout << "Student not found.\n";
}
int main() {
    vector<Student> students;
    int choice;

    do {
        cout << "\n--- Student Management System ---\n";
        cout << "1. Add Student\n";
        cout << "2. Display Students\n";
        cout << "3. Search Student\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice) {
            case 1: addStudent(students); break;
            case 2: displayStudents(students); break;
            case 3: searchStudent(students); break;
            case 4: cout << "Exiting...\n"; break;
            default: cout << "Invalid choice!\n";
        }
    } while(choice != 4);

    return 0;
}

