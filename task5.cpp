#include <iostream>
using namespace std;

class Engine {
public:
    Engine() { cout << "Engine constructor\n"; }
    ~Engine() { cout << "Engine destructor\n"; }
};

class Car {
    Engine eng;
public:
    Car() { cout << "Car constructor\n"; }
    ~Car() { cout << "Car destructor\n"; }
};

int main() {
    Car myCar;
    return 0;
}

