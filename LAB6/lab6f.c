#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node* merge(struct Node *a, struct Node *b) {
    struct Node dummy;
    struct Node *tail = &dummy;

    dummy.next = NULL;

    while(a != NULL && b != NULL) {
        if(a->data <= b->data) {
            tail->next = a;
            a = a->next;
        }
        else {
            tail->next = b;
            b = b->next;
        }

        tail = tail->next;
    }

    if(a != NULL)
        tail->next = a;
    else
        tail->next = b;

    return dummy.next;
}

void printList(struct Node *head) {
    while(head != NULL) {
        printf("%d -> ", head->data);
        head = head->next;
    }
    printf("NULL");
}

int main() {
    struct Node *a = NULL, *b = NULL;
    struct Node *temp, *newnode, *result;
    int n, i;

    printf("Enter size of first list: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        newnode = malloc(sizeof(struct Node));
        scanf("%d", &newnode->data);
        newnode->next = NULL;

        if(a == NULL)
            a = newnode;
        else
            temp->next = newnode;

        temp = newnode;
    }

    printf("Enter size of second list: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        newnode = malloc(sizeof(struct Node));
        scanf("%d", &newnode->data);
        newnode->next = NULL;

        if(b == NULL)
            b = newnode;
        else
            temp->next = newnode;

        temp = newnode;
    }

    result = merge(a, b);
    printList(result);

    return 0;
}
