#include <iostream>
#include <string>
using namespace std;

string replaceSubstring(string str, string oldSub, string newSub) {
    size_t pos = 0;
    while ((pos = str.find(oldSub, pos)) != string::npos) {
        str.replace(pos, oldSub.length(), newSub);
        pos += newSub.length();
    }
    return str;
}

int main() {
    string text, oldSub, newSub;
    
    cout << "Enter the main string: ";
    getline(cin, text);
    
    cout << "Enter substring to replace: ";
    getline(cin, oldSub);
    
    cout << "Enter new substring: ";
    getline(cin, newSub);
    
    string result = replaceSubstring(text, oldSub, newSub);
    cout << "Result: " << result << endl;
    
    return 0;
}

