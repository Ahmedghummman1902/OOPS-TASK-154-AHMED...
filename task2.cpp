#include <iostream>
using namespace std;

class MemoryCheck {
public:
    MemoryCheck() {
        cout << "Object created" << endl;
    }

    ~MemoryCheck() {
        cout << "Object destroyed" << endl;
    }
};

int main() {

    // Stack object
    MemoryCheck stackObj;

    // Heap objects
    MemoryCheck *hObj1 = new MemoryCheck();
    MemoryCheck *hpObj2 = new MemoryCheck();

    delete hObj1;   // only this one deleted
    // heapObj2 not deleted

    return 0;
}