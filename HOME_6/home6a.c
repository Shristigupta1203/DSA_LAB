#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

int main() {
    struct node *head = NULL, *temp, *newnode;
    int n, i, x;

    scanf("%d", &n);
    for(i = 0; i < n; i++) {
        newnode = malloc(sizeof(struct node));
        scanf("%d", &newnode->data);
        newnode->next = NULL;

        if(head == NULL) head = newnode;
        else {
            temp = head;
            while(temp->next) temp = temp->next;
            temp->next = newnode;
        }
    }

    scanf("%d", &x);
    newnode = malloc(sizeof(struct node));
    newnode->data = x;

    if(head == NULL || x < head->data) {
        newnode->next = head;
        head = newnode;
    } else {
        temp = head;
        while(temp->next && temp->next->data < x)
            temp = temp->next;
        newnode->next = temp->next;
        temp->next = newnode;
    }

    for(temp = head; temp; temp = temp->next)
        printf("%d -> ", temp->data);
    printf("NULL");

    return 0;
}
