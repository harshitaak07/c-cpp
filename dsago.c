#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_SIZE 100

char infix[MAX_SIZE], prefix[MAX_SIZE], stack[MAX_SIZE];
int top = -1;

int is_operator(char c) {
    if (c == '+' || c == '-' || c == '*' || c == '/' || c == '^')
        return 1;
    else
        return 0;
}

int precedence(char c) {
    if (c == '+' || c == '-')
        return 1;
    else if (c == '*' || c == '/')
        return 2;
    else if (c == '^')
        return 3;
    else
        return 0;
}
void push(char c) {
    if (top == MAX_SIZE - 1) {
        printf("Error: Stack overflow\n");
        exit(1);
    }
    stack[++top] = c;
}

char pop() {
    if (top == -1) {
        printf("Error: Stack underflow\n");
        exit(1);
    }
    return stack[top--];
}

void reverse(char *str) {
    int i, j, len = strlen(str);
    char temp;
    for (i = 0, j = len - 1; i < j; i++, j--) {
        temp = str[i];
        str[i] = str[j];
        str[j] = temp;
    }
}

void infix_to_prefix() {
    int i, j = 0;
    char c;

    reverse(infix);

for (i = 0; infix[i] != '\0'; i++) {
        c = infix[i];
        if (is_operator(c)) {
            while (top != -1 && stack[top] != ')' && precedence(stack[top]) >= precedence(c))
                prefix[j++] = pop();
            push(c);
        }
        else if (c == ')') {
            push(c);
        }
        else if (c == '(') {
            while (stack[top] != ')')
                prefix[j++] = pop();
            pop();
        }
        else {
            prefix[j++] = c;
        }
    }

    while (top != -1) {
        if (stack[top] != ')')
            prefix[j++] = pop();
        else
            pop();
    }

    prefix[j] = '\0';

reverse(prefix);
}

int main() {
    printf("Enter an infix expression: ");
    scanf("%s", infix);

    infix_to_prefix();

    printf("The prefix expression is: %s\n", prefix);
}
