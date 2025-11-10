 #include <iostream>
using namespace std;

class Count {
private:
    int value;

public:
    // Constructor
    Count() {
        value = 0;
    }

    // Function to display value
    void display() {
        cout << "Value = " << value << endl;
    }

    // Overload prefix ++ operator
    void operator ++ () {
        ++value; // increment value by 1
    }

    // Optional: Overload postfix ++ operator (for demonstration)
    void operator ++ (int) {
        value++; // increment value by 1 (postfix version)
    }
};

int main() {
    Count c1 (5));

    cout << "Initial ";
    c1.display();

    ++c1; // calls prefix ++
    cout << "After prefix ++ ";
    c1.display();

    c1++; // calls postfix ++
    cout << "After postfix ++ ";
    c1.display();

    return 0;
}

