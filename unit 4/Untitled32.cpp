#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Book {
    int id;
    string title;
    string author;
};

// Function to add a new book
void addBook(vector<Book> &books) {
    Book b;
    cout << "Enter Book ID: ";
    cin >> b.id;
    cin.ignore(); // clear input buffer
    cout << "Enter Book Title: ";
    getline(cin, b.title);
    cout << "Enter Author: ";
    getline(cin, b.author);

    books.push_back(b);
    cout << "Book added successfully!\n";
}

// Function to display all books
void displayBooks(const vector<Book> &books) {
    if (books.empty()) {
        cout << "No books to display.\n";
        return;
    }
    cout << "\n--- Library Books ---\n";
    for (const auto &b : books) {
        cout << "ID: " << b.id 
             << ", Title: " << b.title 
             << ", Author: " << b.author << endl;
    }
}

// Function to search a book by ID
void searchBook(const vector<Book> &books) {
    int searchId;
    cout << "Enter Book ID to search: ";
    cin >> searchId;
    for (const auto &b : books) {
        if (b.id == searchId) {
            cout << "Book Found: " << b.title << " by " << b.author << endl;
            return;
        }
    }
    cout << "Book not found.\n";
}

int main() {
    vector<Book> books;
    int choice;

    do {
        cout << "\n--- Simple Library System ---\n";
        cout << "1. Add Book\n";
        cout << "2. Display Books\n";
        cout << "3. Search Book\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;
        cin.ignore();

        switch (choice) {
            case 1: addBook(books); break;
            case 2: displayBooks(books); break;
            case 3: searchBook(books); break;
            case 4: cout << "Exiting...\n"; break;
            default: cout << "Invalid choice!\n";
        }
    } while (choice != 4);

    return 0;
}

