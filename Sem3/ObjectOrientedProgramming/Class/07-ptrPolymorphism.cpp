#include <iostream>

using namespace std;

class A {
public:
    int x;
    virtual void show() {
        cout << "x\n";
    }
};

class B : public A {
public:
    int y;
    void show() {
        cout << "y\n";
    }
};

int main() {
    A a, *ptr;
    B b;
    ptr = &a;
    ptr->x = 100;
    ptr->show();
    ptr = &b;
    ((B*)ptr)->y = 200;
    ptr->show();
    return 0;
}