#include <iostream>
#include <string>
using namespace std;

int main() {
    const int n = 5;
    string* names[n];
    
    cout << "Enter " << n << " names:\n" << endl;
    
    for (int i = 0; i < n; i++) {
        string name;
        cout << "Enter name " << (i + 1) << ": ";
        getline(cin, name);
        names[i] = new string(name);
    }
    
    cout << "\n=== Displaying Names ===" << endl;
    for (int i = 0; i < n; i++) {
        cout << "Name " << (i + 1) << ": " << *names[i] << endl;
    }
    
    for (int i = 0; i < n; i++) {
        delete names[i];
    }
    
    return 0;
}

