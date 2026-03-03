#include <iostream>
using namespace std;

class Device {
public:
    Device() { cout << "Device constructor\n"; }
    ~Device() { cout << "Device destructor\n"; }
};

int main() {
    Device *arr = new Device[5];
    delete[] arr;
    return 0;

