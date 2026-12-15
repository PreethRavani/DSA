/* Exp 6: Postfix and Prefix Evaluation (Menu Driven) */
#include <stdio.h>
#include <ctype.h>
#include <string.h>
#include <conio.h>
#define MAX 100

int st[MAX];
int top = -1;

void push(int x) {
    st[++top] = x;
}

int pop() {
    return st[top--];
}

int power(int base, int exp) {
    int ans = 1, i;
    for (i = 0; i < exp; i++) {
        ans = ans * base;
    }
    return ans;
}

int calc(int a, int b, char op) {
    switch (op) {
        case '+': return a + b;
        case '-': return a - b;
        case '*': return a * b;
        case '/': return a / b;
        case '%': return a % b;
        case '^': return power(a, b);
    }
    return 0;
}

int evalPostfix(char *e) {
    int i, a, b;
    top = -1;
    for (i = 0; e[i] != '\0'; i++) {
        if (isdigit(e[i])) {
            push(e[i] - '0');
        } else if (e[i] != ' ') {
            b = pop();
            a = pop();
            push(calc(a, b, e[i]));
        }
    }
    return pop();
}

int evalPrefix(char *e) {
    int i, a, b;
    top = -1;
    for (i = strlen(e) - 1; i >= 0; i--) {
        if (isdigit(e[i])) {
            push(e[i] - '0');
        } else if (e[i] != ' ') {
            a = pop();
            b = pop();
            push(calc(a, b, e[i]));
        }
    }
    return pop();
}

int main() {
    int ch;
    char e[MAX];
    clrscr();
    do {
        printf("\n1.Postfix 2.Prefix 3.Exit\nEnter choice: ");
        scanf("%d", &ch);
        if (ch == 1) {
            printf("Enter postfix (e.g. 234*+): ");
            scanf("%s", e);
            printf("Result = %d\n", evalPostfix(e));
        } else if (ch == 2) {
            printf("Enter prefix (e.g. +2*34): ");
            scanf("%s", e);
            printf("Result = %d\n", evalPrefix(e));
        }
    } while (ch != 3);
    getch();
    return 0;
}
