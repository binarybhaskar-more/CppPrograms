#include <iostream>
using namespace std;

class Base {
public:
    int b;
    void show() {
        cout << "Base class show(): b = " << b << endl;
    }
};

class Derived : public Base {
public:
    int d;
    void show() {
        cout << "Derived class show(): b = " << b << ", d = " << d << endl;
    }
};

int main() {
    Base baseObj;
    Derived derivedObj;

    Base* bptr = nullptr;     // Pointer to Base class

    cout << "--- 1. Base pointer pointing to Base object ---" << endl;
    bptr = &baseObj;
    bptr->b = 100;
    bptr->show();

    cout << "\n--- 2. Base pointer pointing to Derived object ---" << endl;
    bptr = &derivedObj;
    bptr->b = 200;
    // bptr directly accesses members inherited from Base
    bptr->show(); // Calls Base::show() due to static binding (without virtual)

    cout << "\n--- 3. Accessing Derived members via typecasted Base pointer ---" << endl;
    /* bptr->d = 300; */    // won't work
    bptr->show(); // Calls Base::show()

    ((Derived*)bptr)->d = 300;
    ((Derived*)bptr)->show(); // Calls Derived::show() after explicit cast

    cout << "\n--- 4. Derived pointer pointing to Derived object ---" << endl;
    Derived* dptr = nullptr;  // Pointer to Derived class
    dptr = &derivedObj;
    dptr->b = 400; // Access inherited member
    dptr->d = 500; // Access derived member
    dptr->show();  // Calls Derived::show()

    return 0;
}
