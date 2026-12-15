/* Exp 21A: Hashing with Linear Probing (Collision Resolution) */
#include <stdio.h>
#include <conio.h>
#define SIZE 10

int table[SIZE];

int hash(int k) {
    return k % SIZE;
}

void insert(int k) {
    int i = hash(k), count = 0;
    while (table[i] != -1 && count < SIZE) {
        i = (i + 1) % SIZE;
        count++;
    }
    if (count == SIZE) {
        printf("Table is full\n");
        return;
    }
    table[i] = k;
    printf("%d stored at index %d\n", k, i);
}

void search(int k) {
    int i = hash(k), count = 0;
    while (table[i] != -1 && count < SIZE) {
        if (table[i] == k) {
            printf("Found at index %d\n", i);
            return;
        }
        i = (i + 1) % SIZE;
        count++;
    }
    printf("Not found\n");
}

void display() {
    int i;
    for (i = 0; i < SIZE; i++) {
        if (table[i] == -1) printf("%d : empty\n", i);
        else printf("%d : %d\n", i, table[i]);
    }
}

int main() {
    int ch, k, i;
    clrscr();
    for (i = 0; i < SIZE; i++) table[i] = -1;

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
