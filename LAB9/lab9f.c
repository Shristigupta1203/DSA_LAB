#include <stdio.h>
#include <stdlib.h>
#define SIZE 7

struct Node {
    int data;
    struct Node *next;
};

int main() {
    int n, key, index;
    int table[SIZE];
    struct Node *chain[SIZE] = {NULL};
    struct Node *newnode;

    printf("Enter number of keys: ");
    scanf("%d", &n);

    printf("Enter keys: ");

    for(int i = 0; i < SIZE; i++)
        table[i] = -1;

    for(int i = 0; i < n; i++) {
        scanf("%d", &key);

        // Chaining
        index = key % SIZE;
        newnode = malloc(sizeof(struct Node));
        newnode->data = key;
        newnode->next = chain[index];
        chain[index] = newnode;

        // Linear Probing
        index = key % SIZE;

        for(int j = 0; j < SIZE; j++) {
            if(table[index] == -1) {
                table[index] = key;
                break;
            }
            index = (index + 1) % SIZE;
        }
    }

    printf("\nChaining: alpha = %.2f", (float)n / SIZE);
    printf(", all %d stored", n);

    printf("\nProbing: alpha = %.2f", (float)n / SIZE);

    if(n <= SIZE)
        printf(", all keys can be stored");
    else
        printf(", cannot store %d keys", n);

    return 0;
}
