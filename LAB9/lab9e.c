#include <stdio.h>
#include <stdlib.h>
#define SIZE 7

struct Node {
    int data;
    struct Node *next;
};

int main() {
    struct Node *table[SIZE] = {NULL};
    struct Node *newnode, *temp;
    int n, key, index, len, max = 0;

    printf("Enter number of keys: ");
    scanf("%d", &n);

    printf("Enter keys: ");

    for(int i = 0; i < n; i++) {
        scanf("%d", &key);

        index = key % SIZE;

        newnode = malloc(sizeof(struct Node));
        newnode->data = key;
        newnode->next = table[index];
        table[index] = newnode;
    }

    for(int i = 0; i < SIZE; i++) {
        printf("[%d]: ", i);
        temp = table[i];
        len = 0;

        while(temp != NULL) {
            printf("%d ", temp->data);
            temp = temp->next;
            len++;
        }

        if(len > max)
            max = len;

        printf("\n");
    }

    printf("Longest chain = %d\n", max);

    return 0;
}
