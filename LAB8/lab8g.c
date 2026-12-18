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

Node* lowestCommonAncestor(Node* root, int a, int b) {
    while (root != nullptr) {
        if (a < root->data && b < root->data)
            root = root->left;
        else if (a > root->data && b > root->data)
            root = root->right;
        else
            return root;
    }

    return nullptr;
}

int main() {
    int values[] = {50, 30, 70, 20, 40, 60, 80};
    int n = sizeof(values) / sizeof(values[0]);

    Node* root = nullptr;

    for (int i = 0; i < n; ++i)
        root = insert(root, values[i]);

    Node* lca1 = lowestCommonAncestor(root, 20, 40);
    Node* lca2 = lowestCommonAncestor(root, 60, 80);

    cout << "LCA = " << lca1->data << '\n';
    cout << "LCA = " << lca2->data << '\n';

    return 0;
}
