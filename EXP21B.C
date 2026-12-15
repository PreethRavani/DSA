/* Exp 21B: Hashing with Separate Chaining (Collision Resolution) */
#include <stdio.h>
#include <stdlib.h>
#include <conio.h>
#define SIZE 10

struct node {
    int key;
    struct node *next;
};

struct node *table[SIZE];

int hash(int k) {
    return k % SIZE;
}

void insert(int k) {
    int i = hash(k);
    struct node *n;
    n = (struct node *)malloc(sizeof(struct node));
    n->key = k;
    n->next = table[i];
    table[i] = n;
}

void search(int k) {
    struct node *p = table[hash(k)];
    while (p != NULL) {
        if (p->key == k) {
            printf("Found in chain %d\n", hash(k));
            return;
        }
        p = p->next;
    }
    printf("Not found\n");
}

void display() {
    int i;
    struct node *p;
    for (i = 0; i < SIZE; i++) {
        printf("%d : ", i);
        for (p = table[i]; p != NULL; p = p->next) {
            printf("%d -> ", p->key);
        }
        printf("NULL\n");
    }
}

int main() {
    int ch, k, i;
    clrscr();
    for (i = 0; i < SIZE; i++) table[i] = NULL;

    do {
        printf("\n1.Insert 2.Search 3.Display 4.Exit\nEnter choice: ");
        scanf("%d", &ch);
        switch (ch) {
            case 1: printf("Key: "); scanf("%d", &k); insert(k); break;
            case 2: printf("Key: "); scanf("%d", &k); search(k); break;
            case 3: display(); break;
            case 4: break;
            default: printf("Invalid choice\n");
        }
    } while (ch != 4);
    getch();
    return 0;
}
