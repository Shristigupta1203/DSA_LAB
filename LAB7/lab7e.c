#include <stdio.h>
#include <stdlib.h>

int stack[100], top = -1;

int main()
{
    char exp[100];
    int i, a, b;

    fgets(exp, sizeof(exp), stdin);

    for (i = 0; exp[i] != '\0'; i++)
    {
        if (exp[i] >= '0' && exp[i] <= '9')
        {
            stack[++top] = exp[i] - '0';
        }
        else if (exp[i] == '+' || exp[i] == '-' ||
                 exp[i] == '*' || exp[i] == '/')
        {
            b = stack[top--];
            a = stack[top--];

            switch (exp[i])
            {
                case '+': stack[++top] = a + b; break;
                case '-': stack[++top] = a - b; break;
                case '*': stack[++top] = a * b; break;
                case '/': stack[++top] = a / b; break;
            }
        }
    }

    printf("%d", stack[top]);

    return 0;
}
