/* Exp 1: Singly Linked List (Menu Driven) - Turbo C / DOSBox */
#include <stdio.h>
#include <stdlib.h>
#include <conio.h>

struct node {
    int data;
    struct node *next;
};

struct node *head = NULL;

struct node *createNode(int x) {
    struct node *n;
    n = (struct node *)malloc(sizeof(struct node));
    n->data = x;
    n->next = NULL;
    return n;
}

void insertBegin(int x) {
    struct node *n = createNode(x);
    n->next = head;
    head = n;
}

void insertEnd(int x) {
    struct node *n = createNode(x);
    struct node *p;
    if (head == NULL) {
        head = n;
        return;
    }
    p = head;
    while (p->next != NULL) {
        p = p->next;
    }
    p->next = n;
}

void insertPos(int x, int pos) {
    struct node *p = head;
    struct node *n;
    int i;
    if (pos == 1) {
        insertBegin(x);
        return;
    }
    for (i = 1; i < pos - 1 && p != NULL; i++) {
        p = p->next;
    }
    if (p == NULL) {
        printf("Invalid position\n");
        return;
    }
    n = createNode(x);
    n->next = p->next;
    p->next = n;
}

void deleteBegin() {
    struct node *t;
    if (head == NULL) {
        printf("List is empty\n");
        return;
    }
    t = head;
    head = head->next;
    printf("Deleted: %d\n", t->data);
    free(t);
}

void deleteEnd() {
    struct node *p = head;
    if (head == NULL) {
        printf("List is empty\n");
        return;
    }
    if (head->next == NULL) {
        printf("Deleted: %d\n", head->data);
        free(head);
        head = NULL;
        return;
    }
    while (p->next->next != NULL) {
        p = p->next;
    }
    printf("Deleted: %d\n", p->next->data);
    free(p->next);
    p->next = NULL;
}

void deletePos(int pos) {
    struct node *p = head;
    struct node *t;
    int i;
    if (head == NULL) {
        printf("List is empty\n");
        return;
    }
    if (pos == 1) {
        deleteBegin();
        return;
    }
    for (i = 1; i < pos - 1 && p->next != NULL; i++) {
        p = p->next;
    }
    if (p->next == NULL) {
        printf("Invalid position\n");
        return;
    }
    t = p->next;
    p->next = t->next;
    printf("Deleted: %d\n", t->data);
    free(t);
}

void search(int key) {
    struct node *p = head;
    int pos = 1;
    while (p != NULL) {
        if (p->data == key) {
            printf("Found at position %d\n", pos);
            return;
        }
        p = p->next;
        pos++;
    }
    printf("Not found\n");
}

void display() {
    struct node *p = head;
    if (head == NULL) {
        printf("List is empty\n");
        return;
    }
    while (p != NULL) {
        printf("%d -> ", p->data);
        p = p->next;
    }
    printf("NULL\n");
}

int main() {
    int ch, x, pos;
    clrscr();
    do {
        printf("\n1.Insert Begin 2.Insert End 3.Insert Pos");
        printf("\n4.Delete Begin 5.Delete End 6.Delete Pos");
        printf("\n7.Search 8.Display 9.Exit");
        printf("\nEnter choice: ");
        scanf("%d", &ch);

        switch (ch) {
            case 1:
                printf("Enter value: ");
                scanf("%d", &x);
                insertBegin(x);
                break;
            case 2:
                printf("Enter value: ");
                scanf("%d", &x);
                insertEnd(x);
                break;
            case 3:
                printf("Enter value and position: ");
                scanf("%d %d", &x, &pos);
                insertPos(x, pos);
                break;
            case 4:
                deleteBegin();
                break;
            case 5:
                deleteEnd();
                break;
            case 6:
                printf("Enter position: ");
                scanf("%d", &pos);
                deletePos(pos);
                break;
            case 7:
                printf("Enter value to search: ");
                scanf("%d", &x);
                search(x);
                break;
            case 8:
                display();
                break;
            case 9:
                break;
            default:
                printf("Invalid choice\n");
        }
    } while (ch != 9);
    getch();
    return 0;
}
