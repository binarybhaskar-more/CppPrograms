// Question: Write a C++ program to demonstrate virtual base classes (diamond problem),
// virtual functions, pure virtual functions (abstract class), and early vs. late binding.

#include <iostream>
#include <string>
using namespace std;

class Shape {
public:
    string category = "2D Geometry";
    void identify() {
        cout << "Shape::identify() -> Early Binding\n";
    }
    virtual void describe() {
        cout << "Shape::describe()\n";
    }
    virtual double area() = 0; // Pure virtual function
};

class TwoDShape : virtual public Shape {};
class ColoredShape : virtual public Shape {};

class Circle : public TwoDShape, public ColoredShape {
    double radius;
public:
    Circle(double r) : radius(r) {}
    void identify() {
        cout << "Circle::identify()\n";
    }
    void describe() override {
        cout << "Circle::describe() -> Late Binding\n";
    }
    double area() override {
        return 3.14 * radius * radius;
    }
};

int main() {
    Circle c(5);
    cout << "Diamond resolved -> Category: " << c.category << endl;

    Shape* ptr = &c;
    ptr->identify();
    ptr->describe();
    cout << "Area of Circle: " << ptr->area() << endl;

    return 0;
}
