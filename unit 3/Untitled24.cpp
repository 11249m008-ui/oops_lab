#include <iostream>
using namespace std;

int main() {
    int a = 5;  // binary: 0101
    int b = 3;  // binary: 0011

    cout << "a = " << a << ", b = " << b << endl;

    cout << "a & b = " << (a & b) << endl; // 0101 & 0011 = 0001 -> 1
    cout << "a | b = " << (a | b) << endl; // 0101 | 0011 = 0111 -> 7
    cout << "a ^ b = " << (a ^ b) << endl; // 0101 ^ 0011 = 0110 -> 6
    cout << "~a = " << (~a) << endl;       // ~0101 = 1010 -> -6 (2's complement)
    cout << "a << 1 = " << (a << 1) << endl; // 0101 << 1 = 1010 -> 10
    cout << "a >> 1 = " << (a >> 1) << endl; // 0101 >> 1 = 0010 -> 2

    return 0;
}

