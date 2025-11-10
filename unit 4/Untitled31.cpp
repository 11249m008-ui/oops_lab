#include <iostream>
#include <vector>
#include <string>
#include <fstream>
using namespace std;

struct Car {
    int id;
    string model;
    string manufacturer;
    int year;
    double price;
};

// Add a new car
void addCar(vector<Car> &cars) {
    Car c;
    cout << "Enter Car ID: ";
    cin >> c.id;
    cin.ignore();
    cout << "Enter Model Name: ";
    getline(cin, c.model);
    cout << "Enter Manufacturer: ";
    getline(cin, c.manufacturer);
    cout << "Enter Year: ";
    cin >> c.year;
    cout << "Enter Price: ";
    cin >> c.price;
    cin.ignore();

    cars.push_back(c);
    cout << "Car added successfully!\n";
}

// Display all cars
void displayCars(const vector<Car> &cars) {
    if (cars.empty()) {
        cout << "No cars to display.\n";
        return;
    }
    cout << "\n--- Car Showroom Records ---\n";
    for (const auto &c :cars);
	 {
        cout << "ID: " << c.id
             << ", Model: " << c.model
             << ", Manufacturer: " << c.manufacturer
             << ", Year: " << c.year
             << ", Price: $" << c.price << endl;
    }
}

// Search car by ID
void searchCar(const vector<Car> &cars) {
    int searchId;
    cout << "Enter Car ID to search: ";
    cin >> searchId;
    for (const auto &c : cars) {
        if (c.id == searchId) {
            cout << "Car Found: "
                 << c.model << ", " << c.manufacturer
                 << ", Year: " << c.year
                 << ", Price: $" << c.price << endl;
            return;
        }
    }
    cout << "Car not found.\n";
}

// Update car details
void updateCar(vector<Car> &cars) {
    int updateId;
    cout << "Enter Car ID to update: ";
    cin >> updateId;
    cin.ignore();

    for (auto &c : cars) {
        if (c.id == updateId) {
            cout << "Enter new Model Name: ";
            getline(cin, c.model);
            cout << "Enter new Manufacturer: ";
            getline(cin, c.manufacturer);
            cout << "Enter new Year: ";
            cin >> c.year;
            cout << "Enter new Price: ";
            cin >> c.price;
            cin.ignore();
            cout << "Car updated successfully!\n";
            return;
        }
    }
    cout << "Car not found.\n";
}

// Delete car
void deleteCar(vector<Car> &cars) {
    int deleteId;
    cout << "Enter Car ID to delete: ";
    cin >> deleteId;

    for (size_t i = 0; i < cars.size(); ++i) {
        if (cars[i].id == deleteId) {
            cars.erase(cars.begin() + i);
            cout << "Car deleted successfully!\n";
            return;
        }
    }
    cout << "Car not found.\n";
}

// Save cars to file
void saveToFile(const vector<Car> &cars) {
    ofstream outFile("cars.txt");
    for (const auto &c : cars) {
        outFile << c.id << '\n'
                << c.model << '\n'
                << c.manufacturer << '\n'
                << c.year << '\n'
                << c.price << '\n';
    }
    outFile.close();
}

// Load cars from file
void loadFromFile(vector<Car> &cars) {
    ifstream inFile("cars.txt");
    if (!inFile) return;

    Car c;
    while (inFile >> c.id) {
        inFile.ignore();
        getline(inFile, c.model);
        getline(inFile, c.manufacturer);
        inFile >> c.year;
        inFile >> c.price;
        inFile.ignore();
        cars.push_back(c);
    }
    inFile.close();
}

int main() {
    vector<Car> cars;
    loadFromFile(cars);

    int choice;
    do {
        cout << "\n--- Car Showroom Management ---\n";
        cout << "1. Add Car\n";
        cout << "2. Display Cars\n";
        cout << "3. Search Car\n";
        cout << "4. Update Car\n";
        cout << "5. Delete Car\n";
        cout << "6. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;
        cin.ignore();

        switch (choice) {
            case 1: addCar(cars); break;
            case 2: displayCars(cars); break;
            case 3: searchCar(cars); break;
            case 4: updateCar(cars); break;
            case 5: deleteCar(cars); break;
            case 6: saveToFile(cars); cout << "Exiting...\n"; break;
            default: cout << "Invalid choice!\n";
        }
    } while (choice != 6);

    return 0;
}

