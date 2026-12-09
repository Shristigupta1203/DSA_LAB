#include <stdio.h>
#define MAX 5

int queue[MAX];
int front = -1, rear = -1;

void enqueue(int x)
{
    if (rear == MAX - 1)
    {
        printf("Queue full\n");
    }
    else
    {
        if (front == -1)
            front = 0;

        queue[++rear] = x;
    }
}

void dequeue()
{
    if (front == -1 || front > rear)
        printf("Queue empty\n");
    else
        front++;
}

int main()
{
    enqueue(1);
    enqueue(2);
    enqueue(3);
    enqueue(4);
    enqueue(5);

    dequeue();

    enqueue(6);

    printf("front = %d, rear = %d", front, rear);

    return 0;
}
