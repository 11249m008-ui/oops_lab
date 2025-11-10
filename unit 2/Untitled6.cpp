#include <iostream>
#include <cstring>   // for strcpy() and strcmp()
using namespace std;

class MyString {
private:
    char str[100];  // data member to store string

public:
    // Default constructor
    MyString() {
        str[0] = '\0';
    }

    // Parameterized constructor
    MyString(const char s[]) {
        strcpy(str, s);
    }

    // Display string
    void display() {
        cout << str;
    }

    // Overload assignment operator (=)
    void operator = (MyString s) {
        strcpy(str, s.str);
    }

    // Overload comparison operator (==)
    bool operator == (MyString s) {
        if (strcmp(str, s.str) == 0)
            return true;
        else
            return false;
    }
};

int main() {
    MyString s1("Hello");
    MyString s2("World");
    MyString s3;

    cout << "Before assignment:" << endl;
    cout << "s1 = "; s1.display(); cout << endl;
    cout << "s2 = "; s2.display(); cout << endl;

    // Using overloaded assignment operator
    s3 = s1;

    cout << "\nAfter assignment (s3 = s1):" << endl;
    cout << "s3 = "; s3.display(); cout << endl;

    // Using overloaded comparison operator
    if (s1 == s3)
        cout << "\ns1 and s3 are equal." << endl;
    else
        cout << "\ns1 and s3 are not equal." << endl;

    if (s1 == s2)
        cout << "s1 and s2 are equal." << endl;
    else
        cout << "s1 and s2 are not equal." << endl;

    return 0;
}

