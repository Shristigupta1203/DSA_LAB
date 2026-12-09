#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

int main() {
    struct node *top = NULL, *newnode, *temp;
    int n, i, x;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        scanf("%d", &x);

        newnode = malloc(sizeof(struct node));
        newnode->data = x;
        newnode->next = top;
        top = newnode;
    }

    printf("Top to bottom: ");
    temp = top;
    while(temp != NULL) {
        printf("%d ", temp->data);
        temp = temp->next;
    }

    printf("\nPopped: ");
    while(top != NULL) {
        temp = top;
        printf("%d ", top->data);
        top = top->next;
        free(temp);
    }

    return 0;
}
