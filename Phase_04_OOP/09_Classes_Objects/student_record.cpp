#include <iostream>
#include <string>

/**
 * PRACTICE: Classes & Objects
 * ---------------------------
 * 1. Simple Student class with Constructor.
 */

class Student {
private:
    std::string name;
    int rollNo;
    float marks;

public:
    // Constructor
    Student(std::string n, int r, float m) : name(n), rollNo(r), marks(m) {
        std::cout << "[System] Record for " << name << " created.\n";
    }

    void display() {
        std::cout << "Name: " << name << " | Roll No: " << rollNo << " | Marks: " << marks << "%\n";
    }

    // Destructor
    ~Student() {
        std::cout << "[System] Record for " << name << " cleared from memory.\n";
    }
};

int main() {
    {
        Student s1("Aarti", 101, 92.5);
        s1.display();
    } // s1 goes out of scope and is destroyed here

    return 0;
}
