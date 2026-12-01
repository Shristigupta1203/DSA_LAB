#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

int main() {
    struct node *head = NULL, *temp, *prev, *p;
    int n, i, key, count = 0;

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

    scanf("%d", &key);

    while(head && head->data == key) {
        p = head;
        head = head->next;
        free(p);
        count++;
    }

    prev = head;
    while(prev && prev->next) {
        if(prev->next->data == key) {
            p = prev->next;
            prev->next = p->next;
            free(p);
            count++;
        } else prev = prev->next;
    }

    for(temp = head; temp; temp = temp->next)
        printf("%d -> ", temp->data);

    printf("NULL\nDeleted = %d", count);
    return 0;
}
