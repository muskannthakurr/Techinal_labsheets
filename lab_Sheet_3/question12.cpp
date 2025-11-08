#include <iostream>
#include <string>
using namespace std;

struct Book {
    string title;
    string author;
    float price;
};

int main() {
    int n = 5;
    Book* books = new Book[n];
    
    cout << "Enter details for " << n << " books:\n" << endl;
    
    for (int i = 0; i < n; i++) {
        cout << "Book " << (i + 1) << ":" << endl;
        cout << "Enter title: ";
        cin.ignore();
        getline(cin, books[i].title);
        cout << "Enter author: ";
        getline(cin, books[i].author);
        cout << "Enter price: ";
        cin >> books[i].price;
        cout << endl;
    }
    
    cout << "\n=== Book Details ===" << endl;
    for (int i = 0; i < n; i++) {
        cout << "\nBook " << (i + 1) << ":" << endl;
        cout << "Title: " << books[i].title << endl;
        cout << "Author: " << books[i].author << endl;
        cout << "Price: $" << books[i].price << endl;
    }
    
    delete[] books;
    
    return 0;
}

