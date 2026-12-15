/* Exp 2: Linked List Operations (Copy, Concatenate, Split, Reverse, Count) */
#include <stdio.h>
#include <stdlib.h>
#include <conio.h>

struct node {
    int data;
    struct node *next;
};

void append(struct node **head, int x) {
    struct node *n;
    struct node *p;
    n = (struct node *)malloc(sizeof(struct node));
    n->data = x;
    n->next = NULL;
    if (*head == NULL) {
        *head = n;
        return;
    }
    p = *head;
    while (p->next != NULL) {
        p = p->next;
    }
    p->next = n;
}

void display(struct node *h) {
    while (h != NULL) {
        printf("%d -> ", h->data);
        h = h->next;
    }
    printf("NULL\n");
}

int countNodes(struct node *h) {
    int c = 0;
    while (h != NULL) {
        c++;
        h = h->next;
    }
    return c;
}

struct node *copyList(struct node *h) {
    struct node *c = NULL;
    while (h != NULL) {
        append(&c, h->data);
        h = h->next;
    }
    return c;
}

struct node *concat(struct node *a, struct node *b) {
    struct node *p = a;
    if (a == NULL) return b;
    while (p->next != NULL) {
        p = p->next;
    }
    p->next = b;
    return a;
}

void split(struct node *h, struct node **first, struct node **second) {
    struct node *slow = h;
    struct node *fast;
    if (h == NULL || h->next == NULL) {
        *first = h;
        *second = NULL;
        return;
    }
    fast = h->next;
    while (fast != NULL && fast->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;
    }
    *first = h;
    *second = slow->next;
    slow->next = NULL;
}

struct node *reverse(struct node *h) {
    struct node *prev = NULL;
    struct node *cur = h;
    struct node *nxt;
    while (cur != NULL) {
        nxt = cur->next;
        cur->next = prev;
        prev = cur;
        cur = nxt;
    }
    return prev;
}

int main() {
    struct node *a = NULL, *b = NULL, *c, *f, *s;
    int i;
    clrscr();

    for (i = 1; i <= 5; i++) {
        append(&a, i * 10);
    }

    printf("Original list: ");
    display(a);
    printf("Count: %d\n", countNodes(a));

    c = copyList(a);
    printf("Copied list: ");
    display(c);

    a = reverse(a);
    printf("Reversed list: ");
    display(a);

    split(c, &f, &s);
    printf("First half: ");
    display(f);
    printf("Second half: ");
    display(s);

    append(&b, 1);
    append(&b, 2);
    printf("Concatenated list: ");
    display(concat(a, b));

    getch();
    return 0;
}
