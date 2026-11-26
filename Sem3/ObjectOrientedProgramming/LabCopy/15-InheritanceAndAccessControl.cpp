// Question: Write a C++ program to demonstrate base class access control, protected members,
// protected inheritance, granting access, multiple inheritance, virtual base classes, and
// constructor/destructor execution order with parameter passing.

#include <iostream>
#include <string>
using namespace std;

class Base {
protected:
    int prot = 20;
public:
    int pub = 30;
};

class ProtectedDerived : protected Base {
public:
    void show() {
        cout << "Protected Inheritance -> prot: " << prot << ", pub: " << pub << endl;
    }
};

class GrantDerived : private Base {
public:
    using Base::pub; // Granting access to inherited public member
};

class Person {
protected:
    string name;
public:
    Person(string n) : name(n) { cout << "Person constructor: " << name << endl; }
    ~Person() { cout << "Person destructor\n"; }
};

class Student : virtual public Person {
protected:
    int roll;
public:
    Student(string n, int r) : Person(n), roll(r) { cout << "Student constructor\n"; }
    ~Student() { cout << "Student destructor\n"; }
};

class Employee : virtual public Person {
protected:
    int empId;
public:
    Employee(string n, int id) : Person(n), empId(id) { cout << "Employee constructor\n"; }
    ~Employee() { cout << "Employee destructor\n"; }
};

class Intern : public Student, public Employee {
public:
    Intern(string n, int r, int id) : Person(n), Student(n, r), Employee(n, id) {
        cout << "Intern constructor\n";
    }
    void display() {
        cout << "Intern -> Name: " << name << ", Roll: " << roll << ", ID: " << empId << endl;
    }
    ~Intern() { cout << "Intern destructor\n"; }
};

int main() {
    ProtectedDerived d1;
    d1.show();

    GrantDerived d2;
    cout << "Granted Access -> pub: " << d2.pub << endl;

    cout << "\n--- Multiple Inheritance & Virtual Base Class ---\n";
    Intern intern("Bhaskar", 101, 501);
    intern.display();

    return 0;
}
