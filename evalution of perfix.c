#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main()
{
    char exp[100];
    int stack[100], top = -1, i, a, b;

    printf("Enter prefix expression: ");
    scanf("%99s", exp);

    for (i = strlen(exp) - 1; i >= 0; i--)
    {
        if (isdigit(exp[i]))
        {
            stack[++top] = exp[i] - '0';
        }
        else
        {
            a = stack[top--];
            b = stack[top--];

            switch (exp[i])
            {
                case '+':
                    stack[++top] = a + b;
                    break;

                case '-':
                    stack[++top] = a - b;
                    break;

                case '*':
                    stack[++top] = a * b;
                    break;

                case '/':
                    if (b == 0)
                    {
                        printf("Division by zero error\n");
                        return 1;
                    }
                    stack[++top] = a / b;
                    break;
            }
        }
    }

    printf("Result = %d\n", stack[top]);

    return 0;
}
