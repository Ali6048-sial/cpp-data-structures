// Singly Linked List in C++
// Each node holds data and a pointer to the next node.
// Nodes are linked in a chain, so the list can grow and shrink easily.

#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int value) {
        data = value;
        next = nullptr;
    }
};

class LinkedList {
    Node* head;

public:
    LinkedList() { head = nullptr; }

    void insertAtEnd(int value) {
        Node* newNode = new Node(value);
        if (head == nullptr) {
            head = newNode;
            return;
        }
        Node* temp = head;
        while (temp->next != nullptr) temp = temp->next;
        temp->next = newNode;
    }

    void deleteValue(int value) {
        if (head == nullptr) return;
        if (head->data == value) {
            Node* t = head;
            head = head->next;
            delete t;
            return;
        }
        Node* temp = head;
        while (temp->next != nullptr && temp->next->data != value) temp = temp->next;
        if (temp->next != nullptr) {
            Node* t = temp->next;
            temp->next = t->next;
            delete t;
        }
    }

    void display() {
        Node* temp = head;
        while (temp != nullptr) {
            cout << temp->data << " -> ";
            temp = temp->next;
        }
        cout << "NULL" << endl;
    }
};

int main() {
    LinkedList list;
    list.insertAtEnd(10);
    list.insertAtEnd(20);
    list.insertAtEnd(30);

    cout << "List: ";
    list.display();

    list.deleteValue(20);

    cout << "After deleting 20: ";
    list.display();
    return 0;
}
