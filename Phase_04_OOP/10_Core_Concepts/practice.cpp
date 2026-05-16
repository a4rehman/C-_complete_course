#include <iostream>

/**
 * PRACTICE: OOP Core Concepts
 * ---------------------------
 * Implementing a Shape hierarchy to demonstrate 
 * Abstraction, Inheritance, and Polymorphism.
 */

// Abstraction: Base class is a blueprint
class Shape {
public:
    virtual void draw() = 0; // Pure Virtual Function
    virtual ~Shape() {}
};

// Inheritance: Circle is a Shape
class Circle : public Shape {
public:
    void draw() override {
        std::cout << "Drawing a Circle (O)\n";
    }
};

// Inheritance: Square is a Shape
class Square : public Shape {
public:
    void draw() override {
        std::cout << "Drawing a Square [ ]\n";
    }
};

int main() {
    // Polymorphism: One pointer type, many forms
    Shape* shapes[2];
    shapes[0] = new Circle();
    shapes[1] = new Square();

    for (int i = 0; i < 2; i++) {
        shapes[i]->draw();
        delete shapes[i];
    }

    return 0;
}
