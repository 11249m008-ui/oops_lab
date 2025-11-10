#include <iostream>
#include <vector>
#include <string>
using namespace std;

class ShoppingCart {
private:
    vector<string> items;
    vector<double> prices;
    double total;

public:
    // Constructor
    ShoppingCart() {
        total = 0;
        cout << "Shopping Cart created!\n";
    }

    // Destructor
    ~ShoppingCart() {
        cout << "\nShopping Cart is being cleared...\n";
        items.clear();
        prices.clear();
        cout << "Cart cleared successfully!\n";
    }

    // Add an item
    void addItem(string itemName, double price) {
        items.push_back(itemName);
        prices.push_back(price);
        total += price;
        cout << "Added \"" << itemName << "\" to the cart. Price: $" << price << endl;
    }

    // Display cart
    void displayCart() {
        if (items.empty()) {
            cout << "Cart is empty.\n";
            return;
        }

        cout << "\n--- Shopping Cart ---\n";
        for (size_t i = 0; i < items.size(); i++) {
            cout << i + 1 << ". " << items[i] << " - $" << prices[i] << endl;
        }
        cout << "Total Price: $" << total << endl;
    }
};

int main() {
    // Scenario-based shopping
    ShoppingCart cart;

    cart.addItem("Laptop", 1200.50);
    cart.addItem("Headphones", 150.75);
    cart.addItem("Mouse", 25.99);

    cart.displayCart();

    // Cart will be automatically cleared when object goes out of scope (destructor)
    return 0;
}

