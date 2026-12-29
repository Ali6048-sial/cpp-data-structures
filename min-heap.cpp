// Min-Heap in C++
// A Min-Heap is a complete binary tree where every parent is smaller than its children.
// The smallest element is always at the root (index 0).

#include <iostream>
using namespace std;

class MinHeap {
    int* arr;
    int capacity;
    int size;

public:
    MinHeap(int cap) {
        capacity = cap;
        size = 0;
        arr = new int[cap];
    }

    int parent(int i) { return (i - 1) / 2; }
    int left(int i) { return 2 * i + 1; }
    int right(int i) { return 2 * i + 2; }

    void insert(int value) {
        if (size == capacity) {
            cout << "Heap is full." << endl;
            return;
        }
        int i = size;
        arr[i] = value;
        size++;
        // bubble up: move the new value up while it is smaller than its parent
        while (i != 0 && arr[parent(i)] > arr[i]) {
            swap(arr[i], arr[parent(i)]);
            i = parent(i);
        }
    }

    int deleteMin() {
        if (size == 0) return -1;
        int root = arr[0];
        arr[0] = arr[size - 1];
        size--;
        heapify(0);
        return root;
    }

    void heapify(int i) {
        int smallest = i;
        int l = left(i), r = right(i);
        if (l < size && arr[l] < arr[smallest]) smallest = l;
        if (r < size && arr[r] < arr[smallest]) smallest = r;
        if (smallest != i) {
            swap(arr[i], arr[smallest]);
            heapify(smallest);
        }
    }

    void display() {
        for (int i = 0; i < size; i++) cout << arr[i] << " ";
        cout << endl;
    }
};

int main() {
    MinHeap heap(10);
    heap.insert(10);
    heap.insert(16);
    heap.insert(18);
    heap.insert(28);
    heap.insert(23);
    heap.insert(35);

    cout << "Heap: ";
    heap.display();

    cout << "Deleted min: " << heap.deleteMin() << endl;
    cout << "Deleted min: " << heap.deleteMin() << endl;

    cout << "Heap now: ";
    heap.display();
    return 0;
}
