/* Exp 11B: Priority Queue using Linked List */
#include <stdio.h>
#include <stdlib.h>
#include <conio.h>

struct node {
    int data, pri;
    struct node *next;
};

struct node *head = NULL;

void insert(int d, int p) {
    struct node *n, *cur;
    n = (struct node *)malloc(sizeof(struct node));
    n->data = d;
    n->pri = p;
    n->next = NULL;

    if (head == NULL || p < head->pri) {
        n->next = head;
        head = n;
        return;
    }
    cur = head;
    while (cur->next != NULL && cur->next->pri <= p) {
        cur = cur->next;
    }
    n->next = cur->next;
    cur->next = n;
}

void deleteItem() {
    struct node *t;
    if (head == NULL) {
        printf("Queue is empty\n");
        return;
    }
    t = head;
    head = head->next;
    printf("Deleted %d (priority %d)\n", t->data, t->pri);
    free(t);
}

void display() {
    struct node *p = head;
    if (head == NULL) {
        printf("Queue is empty\n");
        return;
    }
    while (p != NULL) {
        printf("(%d, p%d) -> ", p->data, p->pri);
        p = p->next;
    }
    printf("NULL\n");
}

int main() {
    int ch, d, p;
    clrscr();
    do {
        printf("\n1.Insert 2.Delete 3.Display 4.Exit\nEnter choice: ");
        scanf("%d", &ch);
        switch (ch) {
            case 1:
                printf("Data and priority: ");
                scanf("%d %d", &d, &p);
                insert(d, p);
                break;
            case 2:
                deleteItem();
                break;
            case 3:
                display();
                break;
            case 4:
                break;
            default:
                printf("Invalid choice\n");
        }
    } while (ch != 4);
    getch();
    return 0;
}
