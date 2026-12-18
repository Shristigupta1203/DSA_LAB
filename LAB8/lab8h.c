#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;

    Node(int value) {
        data = value;
        left = right = nullptr;
    }
};

void mirror(Node* root) {
    if (root == nullptr)
        return;

    swap(root->left, root->right);

    mirror(root->left);
    mirror(root->right);
}

void preorder(Node* root) {
    if (root == nullptr)
        return;

    cout << root->data << ' ';
    preorder(root->left);
    preorder(root->right);
}

int main() {
    // Tree from Q1
    Node* root = new Node(1);
    root->left = new Node(5);
    root->right = new Node(3);
    root->left->right = new Node(4);
    root->right->right = new Node(2);

    mirror(root);

    preorder(root);
    cout << '\n';

    return 0;
}
