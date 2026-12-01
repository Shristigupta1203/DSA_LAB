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

int main() {
    int size, n;
    scanf("%d", &size);

    struct Node *head = NULL, *tail = NULL;

    for (int i = 0; i < size; i++) {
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

    scanf("%d", &n);

    struct Node *fast = head;
    struct Node *slow = head;

    for (int i = 0; i < n; i++) {
        if (fast == NULL) {
            printf("Invalid\n");
            return 0;
        }
        fast = fast->next;
    }

    while (fast != NULL) {
        fast = fast->next;
        slow = slow->next;
    }

    printf("%dth from end = %d\n", n, slow->data);

    return 0;
}
