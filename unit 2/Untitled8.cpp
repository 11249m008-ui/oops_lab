#include <iostream>
using namespace std;

// Base class 1
class Student {
protected:
    int rollNo;
public:
    void getStudentData() {
        cout << "Enter Roll Number: ";
        cin >> rollNo;
    }
};

// Base class 2
class Sports {
protected:
    int score;
public:
    void getSportsData() {
        cout << "Enter Sports Score: ";
        cin >> score;
    }
};

// Derived class inheriting from both Student and Sports
class Result : public Student, public Sports {
private:
    int marks;
public:
    void getMarks() {
        cout << "Enter Academic Marks: ";
        cin >> marks;
    }

    void displayResult() {
        cout << "\n----- Student Result -----" << endl;
        cout << "Roll Number: " << rollNo << endl;
        cout << "Academic Marks: " << marks << endl;
        cout << "Sports Score: " << score << endl;
        cout << "Total Score: " << (marks + score) << endl;
    }
};

int main() {
    Result r;
    r.getStudentData();
    r.getSportsData();
    r.getMarks();
    r.displayResult();

    return 0;
}

