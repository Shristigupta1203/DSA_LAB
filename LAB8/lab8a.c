#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *left, *right;
};

struct Node* build() {
    int x;
    scanf("%d", &x);

    if (x == -1)
        return NULL;

    struct Node* newNode = malloc(sizeof(struct Node));
    newNode->data = x;

    newNode->left = build();
    newNode->right = build();

    return newNode;
}

void preorder(struct Node* root) {
    if (root == NULL)
        return;

    printf("%d ", root->data);
    preorder(root->left);
    preorder(root->right);
}

int main() {
    struct Node* root;

    root = build();

    printf("Preorder: ");
    preorder(root);

    return 0;
}
