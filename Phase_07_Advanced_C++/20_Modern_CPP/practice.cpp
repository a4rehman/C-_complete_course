#include <iostream>
#include <memory>

/**
 * PRACTICE: Modern C++ (Smart Pointers)
 * ------------------------------------
 * 1. Using unique_ptr to prevent memory leaks.
 */

class Resource {
public:
    Resource() { std::cout << "[Resource] Acquired.\n"; }
    ~Resource() { std::cout << "[Resource] Released.\n"; }
    void use() { std::cout << "[Resource] In use.\n"; }
};

int main() {
    std::cout << "--- Smart Pointer Demo ---\n";
    {
        // unique_ptr will automatically delete the Resource
        std::unique_ptr<Resource> ptr = std::make_unique<Resource>();
        ptr->use();
        std::cout << "End of scope reached.\n";
    } // Resource is automatically destroyed here

    return 0;
}
