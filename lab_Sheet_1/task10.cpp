#include <iostream>
#include <fstream>
#include <string>
#include <algorithm>
using namespace std;

void searchInFile(string filename, string searchWord) {
    ifstream file(filename);
    if (!file.is_open()) {
        cout << "Error: Could not open file " << filename << endl;
        return;
    }
    
    string line;
    int lineNumber = 1;
    int occurrences = 0;
    bool found = false;
    
    cout << "Searching for '" << searchWord << "' in file...\n";
    cout << "----------------------------------------\n";
    
    while (getline(file, line)) {
        size_t pos = 0;
        while ((pos = line.find(searchWord, pos)) != string::npos) {
            if (!found) {
                found = true;
            }
            occurrences++;
            cout << "Found at line " << lineNumber << ", position " << pos << ": " << line << endl;
            pos += searchWord.length();
        }
        lineNumber++;
    }
    
    file.close();
    
    if (found) {
        cout << "\nTotal occurrences found: " << occurrences << endl;
    } else {
        cout << "Word/phrase not found in the file." << endl;
    }
}

int main() {
    string filename, searchWord;
    
    cout << "Enter the filename to search: ";
    cin >> filename;
    
    cin.ignore();
    cout << "Enter the word or phrase to search: ";
    getline(cin, searchWord);
    
    searchInFile(filename, searchWord);
    
    return 0;
}

