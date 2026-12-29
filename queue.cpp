// Queue in C++ (Circular array based)
// FIFO - First In, First Out: the first element added is the first one removed.

#include <iostream>
using namespace std;

class Queue {
    int* arr;
    int capacity;
    int front, rear, count;

public:
    Queue(int cap) {
        capacity = cap;
        front = 0;
        rear = -1;
        count = 0;
        arr = new int[cap];
    }

    bool isEmpty() { return count == 0; }
    bool isFull() { return count == capacity; }

    void enqueue(int value) {
        if (isFull()) {
            cout << "Queue is full." << endl;
            return;
        }
        rear = (rear + 1) % capacity;
        arr[rear] = value;
        count++;
    }

    int dequeue() {
        if (isEmpty()) {
            cout << "Queue is empty." << endl;
            return -1;
        }
        int value = arr[front];
        front = (front + 1) % capacity;
        count--;
        return value;
    }

    void display() {
        for (int i = 0; i < count; i++) cout << arr[(front + i) % capacity] << " ";
        cout << endl;
    }
};

int main() {
    Queue q(5);
    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);

    cout << "Queue: ";
    q.display();

    cout << "Dequeued: " << q.dequeue() << endl;

    cout << "Queue now: ";
    q.display();
    return 0;
}
