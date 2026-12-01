#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node *newNode(int x) {
    struct Node *n = malloc(sizeof(struct Node));
    n->data = x;
    n->next = NULL;
    return n;
}

void printList(struct Node *head) {
    while (head) {
        printf("%d -> ", head->data);
        head = head->next;
    }
    printf("NULL\n");
}

int main() {
    int n, x;
    scanf("%d", &n);

    struct Node *head = NULL, *tail = NULL;

    for (int i = 0; i < n; i++) {
        int value;
        scanf("%d", &value);

        struct Node *node = newNode(value);
        if (head == NULL)
            head = tail = node;
        else {
            tail->next = node;
            tail = node;
        }
    }

    scanf("%d", &x);

    struct Node *node = newNode(x);

    if (head == NULL || x <= head->data) {
        node->next = head;
        head = node;
    } else {
        struct Node *cur = head;

        while (cur->next != NULL && cur->next->data < x)
            cur = cur->next;

        node->next = cur->next;
        cur->next = node;
    }

    printList(head);
    return 0;
}
