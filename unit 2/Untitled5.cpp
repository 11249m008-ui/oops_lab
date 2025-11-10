#include <iostream>
using namespace std;

class Distance {
private:
    int feet;
    int inches;

public:
    // Function to input distance
    void input() {
        cout << "Enter feet: ";
        cin >> feet;
        cout << "Enter inches: ";
        cin >> inches;
    }

    // Function to display distance
    void display() {
        cout << feet << " feet " << inches << " inches" << endl;
    }

    // Overload + operator to add two Distance objects
    Distance operator + (Distance d) {
        Distance temp;
        temp.inches = inches + d.inches;
        temp.feet = feet + d.feet;

        // Convert inches to feet if 12 or more inches
        if (temp.inches >= 12) {
            temp.feet += temp.inches / 12;
            temp.inches = temp.inches % 12;
        }

        return temp;
    }
};

int main() {
    Distance d1, d2, d3;

    cout << "Enter first distance:" << endl;
    d1.input();

    cout << "\nEnter second distance:" << endl;
    d2.input();

    // Add two Distance objects using overloaded +
    d3 = d1 + d2;

    cout << "\nTotal Distance = ";
    d3.display();

    return 0;
}

