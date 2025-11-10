#include <iostream>
using namespace std;

int main() {
    int a = 10, b = 5;

    cout << "a = " << a << ", b = " << b << endl;

    // Logical AND
    cout << "a > 5 && b < 10 : " << (a > 5 && b < 10) << endl; // 1 (true)

    // Logical OR
    cout << "a < 5 || b < 10 : " << (a < 5 || b < 10) << endl; // 1 (true)

    // Logical NOT
    cout << "!(a == b) : " << !(a == b) << endl; // 1 (true)

    return 0;
}

