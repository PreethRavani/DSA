/* Exp 3: Polynomial Addition and Subtraction using Linked List */
#include <stdio.h>
#include <stdlib.h>
#include <conio.h>

struct term {
    int coef, exp;
    struct term *next;
};

struct term *insertTerm(struct term *head, int c, int e) {
    struct term *n, *p;
    if (c == 0) return head;
    n = (struct term *)malloc(sizeof(struct term));
    n->coef = c;
    n->exp = e;
    n->next = NULL;
    if (head == NULL) return n;
    p = head;
    while (p->next != NULL) {
        p = p->next;
    }
    p->next = n;
    return head;
}

struct term *readPoly(int n) {
    struct term *p = NULL;
    int c, e, i;
    printf("Enter %d terms (coef exp), highest exp first:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d %d", &c, &e);
        p = insertTerm(p, c, e);
    }
    return p;
}

/* sign = +1 for addition, -1 for subtraction */
struct term *addSub(struct term *p, struct term *q, int sign) {
    struct term *r = NULL;
    while (p != NULL && q != NULL) {
        if (p->exp == q->exp) {
            r = insertTerm(r, p->coef + sign * q->coef, p->exp);
            p = p->next;
            q = q->next;
        } else if (p->exp > q->exp) {
            r = insertTerm(r, p->coef, p->exp);
            p = p->next;
        } else {
            r = insertTerm(r, sign * q->coef, q->exp);
            q = q->next;
        }
    }
    while (p != NULL) {
        r = insertTerm(r, p->coef, p->exp);
        p = p->next;
    }
    while (q != NULL) {
        r = insertTerm(r, sign * q->coef, q->exp);
        q = q->next;
    }
    return r;
}

void display(struct term *p) {
    if (p == NULL) {
        printf("0\n");
        return;
    }
    while (p != NULL) {
        printf("%+dx^%d ", p->coef, p->exp);
        p = p->next;
    }
    printf("\n");
}

int main() {
    struct term *p1, *p2;
    int n1, n2;
    clrscr();

    printf("Terms in first polynomial: ");
    scanf("%d", &n1);
    p1 = readPoly(n1);

    printf("Terms in second polynomial: ");
    scanf("%d", &n2);
    p2 = readPoly(n2);

    printf("First : ");
    display(p1);
    printf("Second: ");
    display(p2);
    printf("Sum   : ");
    display(addSub(p1, p2, 1));
    printf("Diff  : ");
    display(addSub(p1, p2, -1));

    getch();
    return 0;
}
