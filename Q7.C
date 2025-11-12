//In any language program mostly syntax error occurs due to unbalancing delimiter such as () , {} , [] Write a program using stack to check whether a given expression is well parenthesized or not.


//7
#include <stdio.h>
#include <conio.h>
#include <string.h>

#define MAX 50

char stack[MAX];
int top = -1;

void push(char c) {
    if (top == MAX - 1)
        printf("Stack Overflow\n");
    else
        stack[++top] = c;
}

char pop() {
    if (top == -1)
        return '\0';
    else
        return stack[top--];
}

int isMatching(char open, char close) {
    return (open == '(' && close == ')') ||
           (open == '{' && close == '}') ||
           (open == '[' && close == ']');
}

int main() {
    char exp[50], ch, popped;
    int i, balanced = 1;

    printf("Enter expression: ");
    gets(exp);

    for (i = 0; i < strlen(exp); i++) {
        ch = exp[i];
        if (ch == '(' || ch == '{' || ch == '[')
            push(ch);
        else if (ch == ')' || ch == '}' || ch == ']') {
            popped = pop();
            if (!isMatching(popped, ch)) {
                balanced = 0;
                break;
            }
        }
    }

    if (balanced && top == -1)
        printf("Expression is well parenthesized.\n");
    else
        printf("Expression is NOT well parenthesized.\n");

    getch();
    return 0;
}