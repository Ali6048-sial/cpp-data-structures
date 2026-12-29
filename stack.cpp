// Stack in C++ (Array based)
// LIFO - Last In, First Out: the last element pushed is the first one popped.

#include <iostream>
using namespace std;

class Stack {
    int* arr;
    int capacity;
    int top;

public:
    Stack(int cap) {
        capacity = cap;
        top = -1;
        arr = new int[cap];
    }

    bool isEmpty() { return top == -1; }
    bool isFull() { return top == capacity - 1; }

    void push(int value) {
        if (isFull()) {
            cout << "Stack Overflow" << endl;
            return;
        }
        arr[++top] = value;
    }

    int pop() {
        if (isEmpty()) {
            cout << "Stack Underflow" << endl;
            return -1;
        }
        return arr[top--];
    }

    int peek() {
        if (isEmpty()) return -1;
        return arr[top];
    }

    void display() {
        for (int i = top; i >= 0; i--) cout << arr[i] << " ";
        cout << endl;
    }
};

int main() {
    Stack s(5);
    s.push(10);
    s.push(20);
    s.push(30);

    cout << "Stack (top to bottom): ";
    s.display();

    cout << "Popped: " << s.pop() << endl;
    cout << "Top now: " << s.peek() << endl;
    return 0;
}
