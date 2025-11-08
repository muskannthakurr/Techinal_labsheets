#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

struct Student {
    string name;
    float marks;
};

bool compareByMarks(const Student& a, const Student& b) {
    return a.marks > b.marks;
}

int main() {
    int n;
    
    cout << "Enter number of students: ";
    cin >> n;
    
    Student students[n];
    
    cout << "\nEnter student details:\n" << endl;
    for (int i = 0; i < n; i++) {
        cout << "Student " << (i + 1) << ":" << endl;
        cout << "Name: ";
        cin.ignore();
        getline(cin, students[i].name);
        cout << "Marks: ";
        cin >> students[i].marks;
        cout << endl;
    }
    
    cout << "\n=== Before Sorting ===" << endl;
    for (int i = 0; i < n; i++) {
        cout << students[i].name << " - " << students[i].marks << endl;
    }
    
    sort(students, students + n, compareByMarks);
    
    cout << "\n=== After Sorting (Descending by Marks) ===" << endl;
    for (int i = 0; i < n; i++) {
        cout << students[i].name << " - " << students[i].marks << endl;
    }
    
    return 0;
}

