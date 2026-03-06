/*
 * CSC 301 - Question 1: Singly Linked List
 * Group lab work. See README for task assignments by member.
 *
 * Implements: add at beginning/middle/end, delete by position/value,
 * display, error handling. Test with at least 3 different input sets.
 */

#include <iostream>
#include <stdexcept>

// Node structure: each node holds an integer and a pointer to the next node.
struct Node {
    int data;
    Node* next;
    Node(int val) : data(val), next(nullptr) {}
};

// Singly linked list class with required operations.
class LinkedList {
private:
    Node* head;  // Pointer to first node
    int size;    // Number of nodes (optional, helps for middle insert and bounds check)

public:
    LinkedList() : head(nullptr), size(0) {}

    // --- Insert at beginning (Task: Ayodele Samuel Adebayo) ---
    void insertAtBeginning(int value) {
        Node* newNode = new Node(value);
        newNode->next = head;
        head = newNode;
        size++;
    }

    // --- Insert at end (Task: Ayodele Samuel Adebayo) ---
    void insertAtEnd(int value) {
        Node* newNode = new Node(value);
        if (!head) {
            head = newNode;
        } else {
            Node* current = head;
            while (current->next) current = current->next;
            current->next = newNode;
        }
        size++;
    }

    // --- Insert at middle (Task: OMALE JEREMIAH OGWUCHE) ---
    // Inserts after the middle position (e.g. in 1,2,3,4 middle is index 1; we insert after it).
    void insertAtMiddle(int value) {
        if (size == 0) {
            insertAtBeginning(value);
            return;
        }
        int mid = (size - 1) / 2;  // 0-based index of "middle" node
        Node* current = head;
        for (int i = 0; i < mid && current; i++) current = current->next;
        if (!current) {
            insertAtEnd(value);
            return;
        }
        Node* newNode = new Node(value);
        newNode->next = current->next;
        current->next = newNode;
        size++;
    }

    // --- Delete by position (Task: Wisdom Jonathan) ---
    // Position is 1-based (1 = first node).
    void deleteByPosition(int position) {
        if (!head) {
            throw std::runtime_error("Error: Cannot delete from an empty list.");
        }
        if (position < 1 || position > size) {
            throw std::out_of_range("Error: Position out of range.");
        }
        if (position == 1) {
            Node* temp = head;
            head = head->next;
            delete temp;
            size--;
            return;
        }
        Node* current = head;
        for (int i = 1; i < position - 1 && current; i++) current = current->next;
        if (!current || !current->next) {
            throw std::out_of_range("Error: Position out of range.");
        }
        Node* toDelete = current->next;
        current->next = toDelete->next;
        delete toDelete;
        size--;
    }

    // --- Delete by value (Task: Ukwesa Kelvin) ---
    // Deletes the first occurrence of the value.
    void deleteByValue(int value) {
        if (!head) {
            throw std::runtime_error("Error: Cannot delete from an empty list.");
        }
        if (head->data == value) {
            Node* temp = head;
            head = head->next;
            delete temp;
            size--;
            return;
        }
        Node* current = head;
        while (current->next && current->next->data != value) current = current->next;
        if (!current->next) {
            throw std::runtime_error("Error: Value not found in list.");
        }
        Node* toDelete = current->next;
        current->next = toDelete->next;
        delete toDelete;
        size--;
    }

    // --- Display all nodes (Task: Ojo Abiola Victoria) ---
    void display() const {
        if (!head) {
            std::cout << "List is empty." << std::endl;
            return;
        }
        Node* current = head;
        std::cout << "List (" << size << " nodes): ";
        while (current) {
            std::cout << current->data;
            if (current->next) std::cout << " -> ";
            current = current->next;
        }
        std::cout << std::endl;
    }

    bool isEmpty() const { return head == nullptr; }
    int getSize() const { return size; }

    // Destructor: free all nodes to avoid memory leaks.
    ~LinkedList() {
        while (head) {
            Node* temp = head;
            head = head->next;
            delete temp;
        }
    }
};

int main() {
    std::cout << "=== CSC 301 Question 1: Singly Linked List - Test Runs ===\n\n";

    // ----- Test set 1 -----
    std::cout << "--- Test Set 1 ---\n";
    LinkedList list1;
    list1.insertAtBeginning(10);
    list1.insertAtBeginning(5);
    list1.insertAtEnd(20);
    list1.insertAtMiddle(15);
    list1.display();
    list1.deleteByPosition(2);
    list1.display();
    list1.deleteByValue(20);
    list1.display();

    // ----- Test set 2: Error handling (empty list delete) -----
    std::cout << "\n--- Test Set 2: Error handling ---\n";
    LinkedList list2;
    list2.display();
    try {
        list2.deleteByPosition(1);
    } catch (const std::exception& e) {
        std::cout << "Caught: " << e.what() << std::endl;
    }
    list2.insertAtEnd(100);
    list2.insertAtBeginning(50);
    list2.display();
    try {
        list2.deleteByValue(999);
    } catch (const std::exception& e) {
        std::cout << "Caught: " << e.what() << std::endl;
    }
    list2.display();

    // ----- Test set 3 -----
    std::cout << "\n--- Test Set 3 ---\n";
    LinkedList list3;
    list3.insertAtEnd(3);
    list3.insertAtEnd(6);
    list3.insertAtEnd(9);
    list3.insertAtMiddle(6);  // middle after first 6
    list3.display();
    list3.deleteByValue(6);   // delete first 6
    list3.display();
    list3.deleteByPosition(1);
    list3.display();

    std::cout << "\nDone.\n";
    return 0;
}
