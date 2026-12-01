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
    int n, key, deleted = 0;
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

    scanf("%d", &key);

    while (head != NULL && head->data == key) {
        struct Node *temp = head;
        head = head->next;
        free(temp);
        deleted++;
    }

    struct Node *cur = head;

    while (cur != NULL && cur->next != NULL) {
        if (cur->next->data == key) {
            struct Node *temp = cur->next;
            cur->next = temp->next;
            free(temp);
            deleted++;
        } else {
            cur = cur->next;
        }
    }

    printList(head);
    printf("Deleted = %d\n", deleted);

    return 0;
}
