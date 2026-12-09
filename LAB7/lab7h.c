#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

struct Node *front = NULL, *rear = NULL;

void enqueue(int x)
{
    struct Node *newNode = malloc(sizeof(struct Node));

    newNode->data = x;
    newNode->next = NULL;

    if (rear == NULL)
        front = rear = newNode;
    else
    {
        rear->next = newNode;
        rear = newNode;
    }
}

int dequeue()
{
    struct Node *temp = front;
    int x = temp->data;

    front = front->next;

    if (front == NULL)
        rear = NULL;

    free(temp);
    return x;
}

int main()
{
    int x, i;
    struct Node *temp;

    enqueue(10);
    enqueue(20);
    enqueue(30);

    x = dequeue();

    printf("Removed %d\n", x);
    temp = front;

    while (temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL");

    return 0;
}
