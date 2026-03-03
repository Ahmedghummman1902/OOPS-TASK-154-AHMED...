#include <iostream>
using namespace std;

class Student {
public:
    Student() { cout << "Constructor\n"; }
    Student(const Student &s) { cout << "Copy constructor\n"; }
    ~Student() { cout << "Destructor\n"; }
};

void displayByValue(Student s) {
    cout << "Inside displayByValue\n";
}

void displayByRef(Student &s) {
    cout << "Inside displayByRef\n";
}

int main() {
    Student st;
    displayByValue(st);
    displayByRef(st);
    return 0;
}

