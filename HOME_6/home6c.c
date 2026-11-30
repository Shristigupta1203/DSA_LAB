#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

int main() {
    struct node *head = NULL, *temp, *fast, *slow, *p;
    int n, i, x;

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

    scanf("%d", &x);
    fast = slow = head;

    for(i = 0; i < x; i++) {
        if(fast == NULL) {
            printf("Invalid");
            return 0;
        }
        fast = fast->next;
    }

    while(fast) {
        fast = fast->next;
        slow = slow->next;
    }

    if(slow) printf("%dth from end = %d", x, slow->data);
    else printf("Invalid");

    return 0;
}
