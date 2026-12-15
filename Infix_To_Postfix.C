/* Exp 5: Infix to Postfix Conversion using Stack */
#include <stdio.h>
#include <ctype.h>
#include <conio.h>
#define MAX 100

char stack[MAX];
int top = -1;

void push(char c) {
    stack[++top] = c;
}

char pop() {
    return stack[top--];
}

char peek() {
    return stack[top];
}

int prec(char c) {
    switch (c) {
        case '^': return 3;
        case '*':
        case '/':
        case '%': return 2;
        case '+':
        case '-': return 1;
    }
    return 0;
}

int main() {
    char infix[MAX], post[MAX], c;
    int i, k = 0;
    clrscr();

    printf("Enter infix expression (no spaces): ");
    scanf("%s", infix);

    for (i = 0; infix[i] != '\0'; i++) {
        c = infix[i];
        if (isalnum(c)) {
            post[k++] = c;
        } else if (c == '(') {
            push(c);
        } else if (c == ')') {
            while (top != -1 && peek() != '(') {
                post[k++] = pop();
            }
            if (top != -1) pop();
        } else {
            while (top != -1 && peek() != '(' &&
                   (prec(peek()) > prec(c) || (prec(peek()) == prec(c) && c != '^'))) {
                post[k++] = pop();
            }
            push(c);
        }
    }

    while (top != -1) {
        post[k++] = pop();
    }
    post[k] = '\0';

    printf("Postfix: %s\n", post);
    getch();
    return 0;
}
