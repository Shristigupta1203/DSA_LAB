#include <stdio.h>
#include <string.h>

#define MAX 100

char stack[MAX];
int top = -1;

int main()
{
    char exp[MAX];
    int i, balanced = 1;

    scanf("%s", exp);

    for (i = 0; exp[i] != '\0'; i++)
    {
        if (exp[i] == '(' || exp[i] == '[' || exp[i] == '{')
        {
            stack[++top] = exp[i];
        }
        else
        {
            if (top == -1)
            {
                balanced = 0;
                break;
            }

            char ch = stack[top--];

            if ((exp[i] == ')' && ch != '(') ||
                (exp[i] == ']' && ch != '[') ||
                (exp[i] == '}' && ch != '{'))
            {
                balanced = 0;
                break;
            }
        }
    }

    if (top != -1)
        balanced = 0;

    if (balanced)
        printf("Balanced");
    else
        printf("Not balanced");

    return 0;
}
