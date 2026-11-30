#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

int main() {
    struct node *head = NULL, *temp, *p;
    struct node *slow, *fast, *prev = NULL, *next;

    int n, i, flag = 1;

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

    slow = fast = head;

    while(fast && fast->next) {
        slow = slow->next;
        fast = fast->next->next;
    }

    if(fast) slow = slow->next;

    while(slow) {
        next = slow->next;
        slow->next = prev;
        prev = slow;
        slow = next;
    }

    temp = head;
    while(prev) {
        if(temp->data != prev->data) {
            flag = 0;
            break;
        }
        temp = temp->next;
        prev = prev->next;
    }

    if(flag) printf("Palindrome");
    else printf("Not palindrome");

    return 0;
}
