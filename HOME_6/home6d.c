#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

int main() {
    struct node *head = NULL, *temp, *p;
    struct node *slow, *fast, *second;
    int n, i;

    scanf("%d", &n);
    for(i = 0; i < n; i++) {
        p = malloc(sizeof(struct node));
        scanf("%d", &p->data);
        p->next = NULL;

        if(head == NULL) head = p;
        else {
            temp = head;
            while(temp->next) temp = temp->next;
            temp->next = p;
        }
    }

    slow = head;
    fast = head;

    while(fast && fast->next) {
        slow = slow->next;
        fast = fast->next->next;
    }

    second = slow->next;
    slow->next = NULL;

    printf("First: ");
    for(temp = head; temp; temp = temp->next)
        printf("%d -> ", temp->data);
    printf("NULL\nSecond: ");

    for(temp = second; temp; temp = temp->next)
        printf("%d -> ", temp->data);
    printf("NULL");

    return 0;
}
