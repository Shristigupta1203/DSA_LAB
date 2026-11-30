#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

int main() {
    struct Node *head = NULL, *temp, *newnode;
    int n, i, key, count = 0, pos = 0, found = 0;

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

    scanf("%d", &key);

    temp = head;

    while(temp != NULL) {
        count++;
        pos++;

        if(temp->data == key && !found) {
            found = 1;
        }

        temp = temp->next;
    }

    printf("Count = %d\n", count);

    if(found)
        printf("Found at position %d", 
               ({int p=0; temp=head; while(temp!=NULL) {
                   p++; if(temp->data==key) break;
                   temp=temp->next;
               } p;}));
    else
        printf("Not found");

    return 0;
}
