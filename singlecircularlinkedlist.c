#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int val) {
        data = val;
        next = nullptr;
    }
};

class SinglyCircularList {
private:
    Node* tail;
public:
    SinglyCircularList() { tail = nullptr; }

    void insertEnd(int val) {
        Node* newNode = new Node(val);
        if (!tail) {
            tail = newNode;
            tail->next = tail;
        } else {
            newNode->next = tail->next;
            tail->next = newNode;
            tail = newNode;
        }
        cout << "Inserted " << val << " into Singly Circular List.\n";
    }

    void deleteNode(int val) {
        if (!tail) {
            cout << "List is empty.\n";
            return;
        }
        Node* curr = tail->next;
        Node* prev = tail;

        if (tail->next == tail && tail->data == val) {
            delete tail;
            tail = nullptr;
            cout << "Deleted " << val << ".\n";
            return;
        }

        do {
            if (curr->data == val) {
                prev->next = curr->next;
                if (curr == tail) tail = prev;
                delete curr;
                cout << "Deleted " << val << ".\n";
                return;
            }
            prev = curr;
            curr = curr->next;
        } while (curr != tail->next);

        cout << "Element not found.\n";
    }

    void display() {
        if (!tail) {
            cout << "List is empty.\n";
            return;
        }
        Node* temp = tail->next;
        cout << "Singly Circular List: ";
        do {
            cout << temp->data << " ";
            temp = temp->next;
        } while (temp != tail->next);
        cout << "\n";
    }
};

int main() {
    SinglyCircularList list;
    list.insertEnd(10);
    list.insertEnd(20);
    list.insertEnd(30);
    list.display();
    list.deleteNode(20);
    list.display();
    return 0;
}