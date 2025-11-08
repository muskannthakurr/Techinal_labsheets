#include <iostream>
#include <string>
using namespace std;

struct Person {
    string name;
    int* age;
};

void modifyPerson(struct Person* p) {
    cout << "Inside function, modifying person details..." << endl;
    p->name = "Modified Name";
    *(p->age) = 30;
}

int main() {
    int age = 25;
    struct Person person;
    person.name = "John Doe";
    person.age = &age;
    
    cout << "=== Before Modification ===" << endl;
    cout << "Name: " << person.name << endl;
    cout << "Age: " << *(person.age) << endl;
    
    modifyPerson(&person);
    
    cout << "\n=== After Modification ===" << endl;
    cout << "Name: " << person.name << endl;
    cout << "Age: " << *(person.age) << endl;
    
    return 0;
}

