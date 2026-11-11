#include <iostream>
using namespace std;

// Node structure for Doubly Linked List
struct Node {
    int data;
    Node* next;
    Node* prev;
    
    Node(int val) {
        data = val;
        next = nullptr;
        prev = nullptr;
    }
};

class Deque {
private:
    Node* front;
    Node* rear;

public:
    Deque() {
        front = nullptr;
        rear = nullptr;
    }

    bool isEmpty() {
        return front == nullptr;
    }

    // Add element at front
    void insertFront(int val) {
        Node* newNode = new Node(val);
        if (isEmpty()) {
            front = rear = newNode;
        } else {
            newNode->next = front;
            front->prev = newNode;
            front = newNode;
        }
        cout << "Inserted " << val << " at front.\n";
    }

    // Add element at end (Rear) - Assignment requirement (ii)
    void insertRear(int val) {
        Node* newNode = new Node(val);
        if (isEmpty()) {
            front = rear = newNode;
        } else {
            rear->next = newNode;
            newNode->prev = rear;
            rear = newNode;
        }
        cout << "Inserted " << val << " at rear (end).\n";
    }

    // Delete element from front
    void deleteFront() {
        if (isEmpty()) {
            cout << "Deque Underflow! Cannot delete from front.\n";
            return;
        }
        Node* temp = front;
        cout << "Deleted " << temp->data << " from front.\n";
        if (front == rear) {
            front = rear = nullptr;
        } else {
            front = front->next;
            front->prev = nullptr;
        }
        delete temp;
    }

    // Delete element at end (Rear) - Assignment requirement (ii)
    void deleteRear() {
        if (isEmpty()) {
            cout << "Deque Underflow! Cannot delete from rear.\n";
            return;
        }
        Node* temp = rear;
        cout << "Deleted " << temp->data << " from rear (end).\n";
        if (front == rear) {
            front = rear = nullptr;
        } else {
            rear = rear->prev;
            rear->next = nullptr;
        }
        delete temp;
    }

    // Display deque elements
    void display() {
        if (isEmpty()) {
            cout << "Deque is empty.\n";
            return;
        }
        Node* temp = front;
        cout << "Deque elements (Front to Rear): ";
        while (temp != nullptr) {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << "\n";
    }
};

int main() {
    Deque dq;

    // Testing the operations
    cout << "--- Testing Deque Operations ---\n";
    dq.insertRear(10);
    dq.insertRear(20);
    dq.insertFront(5);
    dq.display();

    dq.deleteFront();
    dq.display();

    dq.deleteRear();
    dq.display();

    return 0;
}