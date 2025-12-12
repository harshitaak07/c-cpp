#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

#define MAX_SIZE 100

char stack[MAX_SIZE];
int top = -1;

void push(char c) {
    if (top >= MAX_SIZE - 1) {
        printf("Error: Stack overflow\n");
        exit(1);
    } else {
        stack[++top] = c;
    }
}

char pop() {
    if (top < 0) {
        printf("Error: Stack underflow\n");
        exit(1);
    } else {
        return stack[top--];
    }
}

bool isMatchingPair(char opening, char closing) {
    if (opening == '(' && closing == ')') {
        return true;
    } else if (opening == '{' && closing == '}') {
        return true;
    } else if (opening == '[' && closing == ']') {
        return true;
    } else {
        return false;
    }
}

bool isBalanced(char exp[]) {
    for (int i = 0; exp[i] != '\0'; i++) {
        if (exp[i] == '(' || exp[i] == '{' || exp[i] == '[') {
            push(exp[i]);
        } else if (exp[i] == ')' || exp[i] == '}' || exp[i] == ']') {
            if (top == -1 || !isMatchingPair(pop(), exp[i])) {
                return false;
            }
        }
    }
    return (top == -1);
}

int main() {
    char exp[MAX_SIZE];

    printf("Enter an expression: ");
    scanf("%s", exp);

    if (isBalanced(exp)) {
        printf("The expression is balanced.\n");
    } else {
        printf("The expression is not balanced.\n");
    }

    return 0;
}

