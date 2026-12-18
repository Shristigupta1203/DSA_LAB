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

int countNodes(Node* root) {
    if (root == nullptr)
        return 0;

    return 1 + countNodes(root->left) + countNodes(root->right);
}

int countLeaves(Node* root) {
    if (root == nullptr)
        return 0;

    if (root->left == nullptr && root->right == nullptr)
        return 1;

    return countLeaves(root->left) + countLeaves(root->right);
}

int height(Node* root) {
    if (root == nullptr)
        return 0;

    return 1 + max(height(root->left), height(root->right));
}

void printByRows(Node* root) {
    if (root == nullptr)
        return;

    Node* queue[100];
    int front = 0;
    int rear = 0;

    queue[rear++] = root;

    while (front < rear) {
        int nodesThisRow = rear - front;

        for (int i = 0; i < nodesThisRow; ++i) {
            Node* current = queue[front++];

            cout << current->data << ' ';

            if (current->left != nullptr)
                queue[rear++] = current->left;

            if (current->right != nullptr)
                queue[rear++] = current->right;
        }

        cout << '\n';
    }
}

int main() {
    // Replace this tree with the tree from Q1.
    Node* root = new Node(4);
    root->left = new Node(2);
    root->right = new Node(6);
    root->left->left = new Node(1);
    root->left->right = new Node(3);

    printByRows(root);

    cout << "Nodes = " << countNodes(root) << '\n';
    cout << "Leaves = " << countLeaves(root) << '\n';
    cout << "Height = " << height(root) << '\n';

    return 0;
}
