#include <iostream>
using namespace std;

// Base class
class Base {
protected:
    int a;  // Protected member accessible in derived class

public:
    void input() {
        cout << "Enter value of a: ";
        cin >> a;
    }

    void showBase() {
        cout << "Value of a = " << a << endl;
    }
};

// Derived class with PUBLIC inheritance
class DerivedPublic : public Base {
private:
    int b;

public:
    void getData() {
        cout << "Enter value of b: ";
        cin >> b;
    }

    void display() {
        cout << "\n[Public Inheritance Example]\n";
        cout << "a = " << a << endl; // Accessing base class protected member
        cout << "b = " << b << endl;
        cout << "Sum = " << a + b << endl;
    }
};

// Derived class with PRIVATE inheritance
class DerivedPrivate : private Base {
private:
    int c;

public:
    void getData() {
        input(); // Can call public base function (now private)
        cout << "Enter value of c: ";
        cin >> c;
    }

    void display() {
        cout << "\n[Private Inheritance Example]\n";
        cout << "a = " << a << endl; // Accessible because 'a' is protected
        cout << "c = " << c << endl;
        cout << "Product = " << a * c << endl;
    }
};

int main() {
    DerivedPublic dp;
    dp.input();
    dp.getData();
    dp.display();

    DerivedPrivate dpr;
    dpr.getData();
    dpr.display();

    return 0;
}

