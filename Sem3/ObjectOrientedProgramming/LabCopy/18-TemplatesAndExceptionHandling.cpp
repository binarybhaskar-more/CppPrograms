// Question: Write a C++ program to demonstrate templates and exception handling
// (try, throw, catch, multiple catch blocks, uncaught exceptions, and catch-all handler).

#include <iostream>
#include <string>
using namespace std;

template <class T>
class Sample {
    T val;
public:
    Sample(T v) : val(v) {}
    void show() { cout << "Template value: " << val << endl; }
};

void check(int x) {
    if (x == 0) throw 0;
    if (x < 0) throw "Negative value";
    throw 3.14;
}

int main() {
    Sample<int> s1(42);
    Sample<string> s2("OOP Lab");
    s1.show();
    s2.show();

    int inputs[3] = {0, -5, 10};
    for (int i = 0; i < 3; i++) {
        try {
            try {
                check(inputs[i]);
            } catch (int e) {
                cout << "Caught int: " << e << endl;
            } catch (const char* msg) {
                cout << "Caught message: " << msg << endl;
            }
            // Uncaught double exception propagates to outer catch-all handler
        } catch (...) {
            cout << "Caught uncaught exception in catch-all (...)\n";
        }
    }

    return 0;
}
