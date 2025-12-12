#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#define SIZE 100
char stack[SIZE];
int top = -1;
void push(char c)
{
    if (top >= SIZE - 1)
    {
        printf("Error: stack overflow\n");
        exit(1);
    }
    top++;
    stack[top] = c;
}
char pop()
{
    if (top < 0)
    {
        printf("Error: stack underflow\n");
        exit(1);
    }
    return stack[top--];
}
char peek()
{
    return stack[top];
}
int is_operator(char c)
{
    return c == '+' || c == '-' || c == '*' || c == '/';
}
int precedence(char c)
{
    switch (c)
    {
        case '+':
        case '-':
            return 1;
        case '*':
        case '/':
            return 2;
        default:
            return 0;
    }
}
void infix_to_postfix(char *infix, char *postfix)
{
    int i = 0, j = 0;
    while (infix[i] != '\0')
    {
        if (isspace(infix[i]))
        {
            i++;
            continue;
        }
        if (isdigit(infix[i]))
        {
            while (isdigit(infix[i]))
            {
                postfix[j] = infix[i];
                j++;
                i++;
            }
            postfix[j] = ' ';
            j++;
        }
        else if (is_operator(infix[i]))
        {
            while (top >= 0 && precedence(peek()) >= precedence(infix[i]))
            {
                postfix[j] = pop();
                j++;
                postfix[j] = ' ';
                j++;
            }
            push(infix[i]);
            i++;
        }
        else if (infix[i] == '(')
        {
            push(infix[i]);
            i++;
        }
        else if (infix[i] == ')')
        {
            while (top >= 0 && peek() != '(')
            {
                postfix[j] = pop();
                j++;
                postfix[j] = ' ';
                j++;
            }
            if (top < 0)
            {
                printf("Error: unmatched parentheses\n");
                exit(1);
            }
            pop(); // discard the '('
            i++;
        }
        else
        {
            printf("Error: invalid character %c\n", infix[i]);
            exit(1);
        }
    }
    while (top >= 0)
    {
        if (stack[top] == '(')
        {
            printf("Error: unmatched parentheses\n");
            exit(1);
        }
        postfix[j] = pop();
        j++;
        postfix[j] = ' ';
        j++;
    }
    postfix[j] = '\0';
}
int main()
{
    char infix[SIZE], postfix[SIZE];
    printf("Enter infix expression: ");
    fgets(infix, SIZE, stdin);
    infix_to_postfix(infix, postfix);
    printf("Postfix expression: %s\n", postfix);
    return 0;
}

