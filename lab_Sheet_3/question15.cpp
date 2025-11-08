#include <iostream>
#include <string>
using namespace std;

struct Car {
    string model;
    int year;
    float price;
};

int main() {
    Car car;
    Car* carPtr = &car;
    
    cout << "Enter car details:" << endl;
    cout << "Model: ";
    getline(cin, carPtr->model);
    cout << "Year: ";
    cin >> carPtr->year;
    cout << "Price: $";
    cin >> carPtr->price;
    
    cout << "\n=== Car Details (accessed via pointer) ===" << endl;
    cout << "Model: " << carPtr->model << endl;
    cout << "Year: " << carPtr->year << endl;
    cout << "Price: $" << carPtr->price << endl;
    
    cout << "\nModifying car details via pointer..." << endl;
    carPtr->year = 2024;
    carPtr->price = carPtr->price * 1.1;
    
    cout << "\n=== Modified Car Details ===" << endl;
    cout << "Model: " << carPtr->model << endl;
    cout << "Year: " << carPtr->year << endl;
    cout << "Price: $" << carPtr->price << endl;
    
    return 0;
}

