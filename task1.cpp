#include <iostream>
#include <string>

using namespace std;

class Tracer {
    string name;

public:
    Tracer(string n) {
        name = n;
        cout << name << " created" << endl;
    }

    ~Tracer() {
        cout << name << " destroyed" << endl;
    }
};

void test() {
    Tracer funcObj("function object");
}

int main() {
    Tracer mainObj("main object");

    {
        Tracer blockObj("block object");
    }

    test();

    return 0;
}
 