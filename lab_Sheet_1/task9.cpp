#include <iostream>
#include <fstream>
#include <string>
using namespace std;

bool copyFile(string sourceFile, string destFile) {
    ifstream source(sourceFile, ios::binary);
    if (!source.is_open()) {
        cout << "Error: Could not open source file " << sourceFile << endl;
        return false;
    }
    
    ofstream dest(destFile, ios::binary);
    if (!dest.is_open()) {
        cout << "Error: Could not create destination file " << destFile << endl;
        source.close();
        return false;
    }
    
    dest << source.rdbuf();
    
    source.close();
    dest.close();
    
    cout << "File copied successfully from " << sourceFile << " to " << destFile << endl;
    return true;
}

int main() {
    string sourceFile, destFile;
    
    cout << "Enter source filename: ";
    cin >> sourceFile;
    
    cout << "Enter destination filename: ";
    cin >> destFile;
    
    copyFile(sourceFile, destFile);
    
    return 0;
}

