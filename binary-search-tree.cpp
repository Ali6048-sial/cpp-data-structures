// Binary Search Tree in C++
// For every node: values in the left subtree are smaller, values in the right
// subtree are larger. Inorder traversal prints the values in sorted order.

#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
    Node(int value) {
        data = value;
        left = nullptr;
        right = nullptr;
    }
};

class BST {
    Node* root;

    Node* insertRec(Node* node, int value) {
        if (node == nullptr) return new Node(value);
        if (value < node->data) node->left = insertRec(node->left, value);
        else if (value > node->data) node->right = insertRec(node->right, value);
        return node;
    }

    bool searchRec(Node* node, int value) {
        if (node == nullptr) return false;
        if (value == node->data) return true;
        if (value < node->data) return searchRec(node->left, value);
        return searchRec(node->right, value);
    }

    void inorderRec(Node* node) {
        if (node == nullptr) return;
        inorderRec(node->left);
        cout << node->data << " ";
        inorderRec(node->right);
    }

public:
    BST() { root = nullptr; }

    void insert(int value) { root = insertRec(root, value); }
    bool search(int value) { return searchRec(root, value); }
    void inorder() {
        inorderRec(root);
        cout << endl;
    }
};

int main() {
    BST tree;
    tree.insert(50);
    tree.insert(30);
    tree.insert(70);
    tree.insert(20);
    tree.insert(40);
    tree.insert(60);
    tree.insert(80);

    cout << "Inorder traversal: ";
    tree.inorder();

    cout << "Search 40: " << (tree.search(40) ? "Found" : "Not found") << endl;
    cout << "Search 90: " << (tree.search(90) ? "Found" : "Not found") << endl;
    return 0;
}
