#include <stdio.h>
#define MAX 5

int stack[MAX], top = -1;

void push(int x)
{
    if (top == MAX - 1)
        printf("Overflow\n");
    else
        stack[++top] = x;
}

int pop()
{
    return stack[top--];
}

int main()
{
    int n, i, x;

    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        scanf("%d", &x);
        push(x);
    }

    while (top != -1)
    {
        printf("%d ", pop());
    }

    return 0;
}
