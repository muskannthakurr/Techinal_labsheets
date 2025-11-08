#include <iostream>
#include <fstream>
#include <string>
using namespace std;

void readFileLineByLine(string filename) {
    ifstream file(filename);
    if (!file.is_open()) {
        cout << "Error: Could not open file " << filename << endl;
        return;
    }
    
    string line;
    int lineNumber = 1;
    
    cout << "Reading file line by line:\n";
    cout << "---------------------------\n";
    while (getline(file, line)) {
        cout << "Line " << lineNumber << ": " << line << endl;
        lineNumber++;
    }
    
    file.close();
}

void readFileCharByChar(string filename) {
    ifstream file(filename);
    if (!file.is_open()) {
        cout << "Error: Could not open file " << filename << endl;
        return;
    }
    
    char ch;
    int charCount = 0;
    
    cout << "\nReading file character by character:\n";
    cout << "-------------------------------------\n";
    while (file.get(ch)) {
        cout << ch;
        charCount++;
    }
    
    cout << "\n\nTotal characters read: " << charCount << endl;
    file.close();
}

int main() {
    string filename;
    cout << "Enter the filename to read: ";
    cin >> filename;
    
    int choice;
    cout << "Choose reading method:\n1. Line by line\n2. Character by character\n3. Both\n";
    cin >> choice;
    
    if (choice == 1) {
        readFileLineByLine(filename);
    } else if (choice == 2) {
        readFileCharByChar(filename);
    } else {
        readFileLineByLine(filename);
        readFileCharByChar(filename);
    }
    
    return 0;
}

