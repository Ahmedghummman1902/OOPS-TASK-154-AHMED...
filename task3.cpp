#include <iostream>
using namespace std;

class Book {
    string title;
public:
    Book() { title = "Unknown"; cout << "Default constructor\n"; }
    Book(string t) { title = t; cout << "Parameterized constructor\n"; }
    Book(const Book &b) { title = b.title; cout << "Copy constructor\n"; }
    ~Book() { cout << "Destructor\n"; }
};

int main() {
    Book b1;
    Book b2("C++");
    Book b3 = b2;
    Book b4(b2);
    return 0;
}
