#include <stdio.h>
#include <ctype.h>

#define MAX 100

int stack[MAX];
int top = -1;

void push(int x) { stack[++top] = x; }
int pop() { return stack[top--]; }

int main() {
    char postfix[MAX];
    char ch;
    int i = 0, op1, op2;
    printf("Enter postfix expression: ");
    scanf("%s", postfix);
    while ((ch = postfix[i++]) != '\0') {
        if (isdigit(ch)) {
            push(ch - '0');
        } else {
            op2 = pop();
            op1 = pop();
            switch (ch) {
            case '+': push(op1 + op2); break;
            case '-': push(op1 - op2); break;
            case '*': push(op1 * op2); break;
            case '/': push(op1 / op2); break;
            }
        }
    }
    printf("Result = %d\n", pop());
    return 0;
}
