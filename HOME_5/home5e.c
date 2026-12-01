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

struct Node *reverse(struct Node *head) {
    struct Node *prev = NULL;

    while (head != NULL) {
        struct Node *next = head->next;
        head->next = prev;
        prev = head;
        head = next;
    }

    return prev;
}

int main() {
    int n;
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

    if (head == NULL || head->next == NULL) {
        printf("Palindrome\n");
        return 0;
    }

    struct Node *slow = head;
    struct Node *fast = head;

    while (fast->next != NULL && fast->next->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;
    }

    struct Node *second = reverse(slow->next);
    struct Node *first = head;
    struct Node *temp = second;

    int palindrome = 1;

    while (second != NULL) {
        if (first->data != second->data) {
            palindrome = 0;
            break;
        }

        first = first->next;
        second = second->next;
    }

    slow->next = reverse(temp);

    if (palindrome)
        printf("Palindrome\n");
    else
        printf("Not palindrome\n");

    return 0;
}
