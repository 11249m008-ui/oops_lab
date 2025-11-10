#include <iostream>
using namespace std;

int main() {
    string customerName;
    int units;
    double billAmount = 0.0;

    // Input customer details
    cout << "Enter customer name: ";
    getline(cin, customerName);

    cout << "Enter units consumed: ";
    cin >> units;

    // Calculate bill based on slabs
    if (units <= 100) {
        billAmount = units * 1.50;
    } else if (units <= 200) {
        billAmount = 100 * 1.50 + (units - 100) * 2.50;
    } else if (units <= 300) {
        billAmount = 100 * 1.50 + 100 * 2.50 + (units - 200) * 4.00;
    } else {
        billAmount = 100 * 1.50 + 100 * 2.50 + 100 * 4.00 + (units - 300) * 6.00;
    }

    // Display bill
    cout << "\nElectricity Bill\n";
    cout << "Customer Name: " << customerName << endl;
    cout << "Units Consumed: " << units << endl;
    cout << "Bill Amount: ?" << billAmount << endl;

    return 0;
}

