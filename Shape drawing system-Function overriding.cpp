#include <iostream>

using namespace std;

// Base class with virtual draw() method
class Shape {
public:
    virtual void draw() const {
        cout << "Drawing Shape\n";
    }

    virtual ~Shape() {}
};

class Circle : public Shape {
public:
    void draw() const override {
        cout << "Drawing Circle\n";
    }
};

class Rectangle : public Shape {
public:
    void draw() const override {
        cout << "Drawing Rectangle\n";
    }
};

class Triangle : public Shape {
public:
    void draw() const override {
        cout << "Drawing Triangle\n";
    }
};

int main() {
    Shape* shapePtr = nullptr;

    Circle c;
    Rectangle r;
    Triangle t;

    // Runtime polymorphism via base class pointer
    shapePtr = &c;
    shapePtr->draw();

    shapePtr = &r;
    shapePtr->draw();

    shapePtr = &t;
    shapePtr->draw();

    return 0;
}