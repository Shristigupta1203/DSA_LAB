#include <stdio.h>
#define MAX 100

int queue[MAX], stack[MAX];
int front = 0, rear = -1, top = -1;

int main()
{
    int n, i;

    scanf("%d", &n);

    // Insert elements into queue
    for (i = 0; i < n; i++)
    {
        scanf("%d", &queue[++rear]);
    }

    // Move queue elements into stack
    while (front <= rear)
    {
        stack[++top] = queue[front++];
    }

    // Move stack elements back into queue
    front = 0;
    rear = -1;

    while (top != -1)
    {
        queue[++rear] = stack[top--];
    }

    // Print reversed queue
    for (i = front; i <= rear; i++)
    {
        printf("%d ", queue[i]);
    }

    return 0;
}
