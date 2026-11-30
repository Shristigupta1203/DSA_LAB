#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

int main() {
    struct Node *head = NULL, *temp, *newnode;
    struct Node *cur, *del;
    int n, i, freed = 0;

    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        newnode = malloc(sizeof(struct Node));
        scanf("%d", &newnode->data);
        newnode->next = NULL;

        if(head == NULL)
            head = newnode;
        else
            temp->next = newnode;

        temp = newnode;
    }

    cur = head;

    while(cur != NULL && cur->next != NULL) {
        if(cur->data == cur->next->data) {
            del = cur->next;
            cur->next = del->next;
            free(del);
            freed++;
        }
        else {
            cur = cur->next;
        }
    }

    temp = head;

    while(temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
    printf("Freed = %d", freed);

    return 0;
}
