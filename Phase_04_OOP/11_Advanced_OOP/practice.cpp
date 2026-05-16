#include <iostream>
#include <string>

/**
 * PRACTICE: Advanced OOP
 * ----------------------
 * 1. Static Member: Counting objects.
 * 2. Friend Function: Accessing private data.
 */

class Employee {
private:
    std::string name;
    static int count; // Static variable

public:
    Employee(std::string n) : name(n) {
        count++;
    }

    static int getCount() {
        return count;
    }

    friend void revealSecret(Employee e); // Friend function declaration
};

// Initialize static member
int Employee::count = 0;

void revealSecret(Employee e) {
    // Accessing private member 'name' directly
    std::cout << "Friend reveals: The employee name is " << e.name << "\n";
}

int main() {
    Employee e1("Alice");
    Employee e2("Bob");

    std::cout << "Total employees: " << Employee::getCount() << "\n";
    revealSecret(e1);

    return 0;
}
