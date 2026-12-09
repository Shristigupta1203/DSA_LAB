#include <stdio.h>
#define MAX 5

int queue[MAX];
int front = 0, rear = -1, count = 0;

void enqueue(int x)
{
    if (count == MAX)
        return;

    rear = (rear + 1) % MAX;
    queue[rear] = x;
    count++;
}

void dequeue()
{
    if (count == 0)
        return;

    front = (front + 1) % MAX;
    count--;
}

int main()
{
    int i;

    for (i = 1; i <= 5; i++)
        enqueue(i);

    dequeue();
    dequeue();

    enqueue(6);
    enqueue(7);

    for (i = 0; i < count; i++)
        printf("%d ", queue[(front + i) % MAX]);

    return 0;
}
