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

void printPaths(Node* root, int path[], int depth) {
    if (root == nullptr)
        return;

    path[depth] = root->data;
    depth++;

    if (root->left == nullptr && root->right == nullptr) {
        for (int i = 0; i < depth; ++i)
            cout << path[i] << ' ';
        cout << '\n';
        return;
    }

    printPaths(root->left, path, depth);
    printPaths(root->right, path, depth);
}

int main() {
    // Tree from Q1
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);

    int path[100];

    printPaths(root, path, 0);

    return 0;
}
