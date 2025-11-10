#include <iostream>
using namespace std;

class Calculator {
public:
    // Add two integers
    int add(int a, int b) {
        return a + b;
    }

    // Add three integers (overloaded function)
    int add(int a, int b, int c) {
        return a + b + c;
    }

    // Add two double values (overloaded function)
    double add(double a, double b) {
        return a + b;
    }
};

int main() {
    Calculator calc;

    cout << "Sum of 2 integers: " << calc.add(10, 20) << endl;
    cout << "Sum of 3 integers: " << calc.add(5, 15, 25) << endl;
    cout << "Sum of 2 doubles: " << calc.add(3.5, 4.2) << endl;

    return 0;
}

