/* Exp 7: Parenthesis Checker using Stack */
#include <stdio.h>
#include <conio.h>
#define MAX 100

char st[MAX];
int top = -1;

int isMatch(char open, char close) {
    return (open == '(' && close == ')') ||
           (open == '[' && close == ']') ||
           (open == '{' && close == '}');
}

int balanced(char *e) {
    int i;
    top = -1;
    for (i = 0; e[i] != '\0'; i++) {
        if (e[i] == '(' || e[i] == '[' || e[i] == '{') {
            st[++top] = e[i];
        } else if (e[i] == ')' || e[i] == ']' || e[i] == '}') {
            if (top == -1) return 0;
            if (!isMatch(st[top--], e[i])) return 0;
        }
    }
    return top == -1;
}

int main() {
    char e[MAX];
    clrscr();
    printf("Enter expression: ");
    scanf("%s", e);
    if (balanced(e)) {
        printf("Balanced\n");
    } else {
        printf("Not balanced\n");
    }
    getch();
    return 0;
}
