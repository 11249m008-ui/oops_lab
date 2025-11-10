#include <iostream>
using namespace std;

int main() {
    int num1, num2;

    // Input two numbers
    cout << "Enter first number: ";
    cin >> num1;

    cout << "Enter second number: ";
    cin >> num2;

    // Perform calculations
    int sum = num1 + num2;
    int difference = num1 - num2;
    int product = num1 * num2;
    int quotient;
    int remainder;

    if (num2 != 0) {
        quotient = num1 / num2;
        remainder = num1 % num2;
    } else {
        cout << "Division by zero is not allowed!" << endl;
    }

    // Display results
    cout << "\nResults:\n";
    cout << "Sum: " << sum << endl;
    cout << "Difference: " << difference << endl;
    cout << "Product: " << product << endl;

    if (num2 != 0) {
        cout << "Quotient: " << quotient << endl;
        cout << "Remainder: " << remainder << endl;
    }

    return 0;
}

