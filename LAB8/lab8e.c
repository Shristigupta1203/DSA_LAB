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

Node* insert(Node* root, int value) {
    if (root == nullptr)
        return new Node(value);

    if (value < root->data)
        root->left = insert(root->left, value);
    else
        root->right = insert(root->right, value);

    return root;
}

bool search(Node* root, int value) {
    if (root == nullptr)
        return false;

    if (root->data == value)
        return true;

    if (value < root->data)
        return search(root->left, value);

    return search(root->right, value);
}

void inorder(Node* root) {
    if (root == nullptr)
        return;

    inorder(root->left);
    cout << root->data << ' ';
    inorder(root->right);
}

int main() {
    int values[] = {50, 30, 70, 20, 40, 60, 80};
    int n = sizeof(values) / sizeof(values[0]);

    Node* root = nullptr;

    for (int i = 0; i < n; ++i)
        root = insert(root, values[i]);

    inorder(root);
    cout << "\n";

    cout << (search(root, 40) ? "Found" : "Not found") << '\n';
    cout << (search(root, 65) ? "Found" : "Not found") << '\n';

    return 0;
}
