#include <iostream>

/**
 * PRACTICE: Linked List
 * ---------------------
 * A simple implementation of a Singly Linked List.
 */

struct Node {
    int data;
    Node* next;
};

class LinkedList {
private:
    Node* head;

public:
    LinkedList() : head(nullptr) {}

    void insert(int value) {
        Node* newNode = new Node{value, head};
        head = newNode;
    }

    void display() {
        Node* temp = head;
        while (temp != nullptr) {
            std::cout << temp->data << " -> ";
            temp = temp->next;
        }
        std::cout << "NULL\n";
    }

    ~LinkedList() {
        while (head != nullptr) {
            Node* temp = head;
            head = head->next;
            delete temp;
        }
    }
};

int main() {
    LinkedList list;
    list.insert(30);
    list.insert(20);
    list.insert(10);

    std::cout << "Linked List: ";
    list.display();

    return 0;
}
