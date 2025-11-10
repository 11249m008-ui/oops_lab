#include <iostream>
#include <fstream>
#include <vector>
#include <string>
using namespace std;

struct Employee {
    int id;
    string name;
    int age;
    string position;
    double salary;
};

// Function to add a new employee
void addEmployee(vector<Employee> &employees) {
    Employee e;
    cout << "Enter ID: ";
    cin >> e.id;
    cin.ignore();
    cout << "Enter Name: ";
    getline(cin, e.name);
    cout << "Enter Age: ";
    cin >> e.age;
    cin.ignore();
    cout << "Enter Position: ";
    getline(cin, e.position);
    cout << "Enter Salary: ";
    cin >> e.salary;

    employees.push_back(e);
    cout << "Employee added successfully!\n";
}

// Function to display all employees
void displayEmployees(const vector<Employee> &employees) {
    if (employees.empty()) {
        cout << "No employees to display.\n";
        return;
    }
    cout << "\n--- Employee Records ---\n";
    for (const auto &e : employees) {
        cout << "ID: " << e.id
             << ", Name: " << e.name
             << ", Age: " << e.age
             << ", Position: " << e.position
             << ", Salary: $" << e.salary << endl;
    }
}

// Function to search employee by ID
void searchEmployee(const vector<Employee> &employees) {
    int searchId;
    cout << "Enter ID to search: ";
    cin >> searchId;
    for (const auto &e : employees) {
        if (e.id == searchId) {
            cout << "Employee Found: "
                 << e.name << ", Age: " << e.age
                 << ", Position: " << e.position
                 << ", Salary: $" << e.salary << endl;
            return;
        }
    }
    cout << "Employee not found.\n";
}

// Function to update an employee
void updateEmployee(vector<Employee> &employees) {
    int updateId;
    cout << "Enter ID to update: ";
    cin >> updateId;
    cin.ignore();

    for (auto &e : employees) {
        if (e.id == updateId) {
            cout << "Enter new Name: ";
            getline(cin, e.name);
            cout << "Enter new Age: ";
            cin >> e.age;
            cin.ignore();
            cout << "Enter new Position: ";
            getline(cin, e.position);
            cout << "Enter new Salary: ";
            cin >> e.salary;
            cout << "Employee updated successfully!\n";
            return;
        }
    }
    cout << "Employee not found.\n";
}

// Function to delete an employee
void deleteEmployee(vector<Employee> &employees) {
    int deleteId;
    cout << "Enter ID to delete: ";
    cin >> deleteId;

    for (size_t i = 0; i < employees.size(); ++i) {
        if (employees[i].id == deleteId) {
            employees.erase(employees.begin() + i);
            cout << "Employee deleted successfully!\n";
            return;
        }
    }
    cout << "Employee not found.\n";
}

// Function to save employees to a file
void saveToFile(const vector<Employee> &employees) {
    ofstream outFile("employees.txt");
    for (const auto &e : employees) {
        outFile << e.id << '\n'
                << e.name << '\n'
                << e.age << '\n'
                << e.position << '\n'
                << e.salary << '\n';
    }
    outFile.close();
}

// Function to load employees from a file
void loadFromFile(vector<Employee> &employees) {
    ifstream inFile("employees.txt");
    if (!inFile) return;

    Employee e;
    while (inFile >> e.id) {
        inFile.ignore();
        getline(inFile, e.name);
        inFile >> e.age;
        inFile.ignore();
        getline(inFile, e.position);
        inFile >> e.salary;
        inFile.ignore();
        employees.push_back(e);
    }
    inFile.close();
}

int main() {
    vector<Employee> employees;
    loadFromFile(employees);  // Load existing data

    int choice;
    do {
        cout << "\n--- Company Management System ---\n";
        cout << "1. Add Employee\n";
        cout << "2. Display Employees\n";
        cout << "3. Search Employee\n";
        cout << "4. Update Employee\n";
        cout << "5. Delete Employee\n";
        cout << "6. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice) {
            case 1: addEmployee(employees); break;
            case 2: displayEmployees(employees); break;
            case 3: searchEmployee(employees); break;
            case 4: updateEmployee(employees); break;
            case 5: deleteEmployee(employees); break;
            case 6: saveToFile(employees); cout << "Exiting...\n"; break;
            default: cout << "Invalid choice!\n";
        }
    } while(choice != 6);

    return 0;
}

