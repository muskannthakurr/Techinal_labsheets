#include <iostream>
#include <cctype>
using namespace std;

union Data {
    int intValue;
    float floatValue;
    char charValue;
};

struct Container {
    int type;
    union Data data;
};

int main() {
    Container container;
    int choice;
    
    cout << "=== Struct Containing Union ===" << endl;
    cout << "Choose data type to store:\n";
    cout << "1. Integer\n2. Float\n3. Character\n";
    cout << "Enter choice: ";
    cin >> choice;
    
    container.type = choice;
    
    switch (choice) {
        case 1:
            cout << "Enter an integer: ";
            cin >> container.data.intValue;
            cout << "\nStored integer: " << container.data.intValue << endl;
            break;
        case 2:
            cout << "Enter a float: ";
            cin >> container.data.floatValue;
            cout << "\nStored float: " << container.data.floatValue << endl;
            break;
        case 3:
            cout << "Enter a character: ";
            cin >> container.data.charValue;
            cout << "\nStored character: " << container.data.charValue << endl;
            break;
        default:
            cout << "Invalid choice!" << endl;
            return 1;
    }
    
    cout << "\nModifying the value..." << endl;
    if (container.type == 1) {
        container.data.intValue *= 2;
        cout << "Modified integer: " << container.data.intValue << endl;
    } else if (container.type == 2) {
        container.data.floatValue *= 2.0;
        cout << "Modified float: " << container.data.floatValue << endl;
    } else {
        container.data.charValue = toupper(container.data.charValue);
        cout << "Modified character: " << container.data.charValue << endl;
    }
    
    return 0;
}

