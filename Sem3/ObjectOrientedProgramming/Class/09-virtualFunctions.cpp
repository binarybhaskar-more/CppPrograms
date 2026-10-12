#include <iostream>
using namespace std;

class Base {
public:
    void display() {
        cout << "Base class display() [Non-virtual]\n";
    }

    virtual void show() {
        cout << "Base class show() [Virtual]\n";
    }
};

class Derived : public Base {
public:
    void display() {
        cout << "Derived class display() [Non-virtual]\n";
    }

    void show() override {
        cout << "Derived class show() [Virtual]\n";
    }
};

int main() {
    Base b;
    Derived d;
    Base* bptr;

    cout << "--- Base pointer pointing to Base object ---\n";
    bptr = &b;
    bptr->display(); // Calls Base::display()
    bptr->show();    // Calls Base::show()

    cout << "\n--- Base pointer pointing to Derived object ---\n";
    bptr = &d;
    bptr->display(); // Calls Base::display() (Compile-time binding / Early binding)
    bptr->show();    // Calls Derived::show() (Run-time binding / Late binding)

    return 0;
}
