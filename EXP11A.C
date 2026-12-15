/* Exp 11A: Priority Queue using Array */
#include <stdio.h>
#include <conio.h>
#define MAX 10

struct item {
    int data, pri;
};

struct item pq[MAX];
int n = 0;

void insert(int d, int p) {
    int i;
    if (n == MAX) {
        printf("Queue is full\n");
        return;
    }
    i = n - 1;
    while (i >= 0 && pq[i].pri > p) {
        pq[i + 1] = pq[i];
        i--;
    }
    pq[i + 1].data = d;
    pq[i + 1].pri = p;
    n++;
}

void deleteItem() {
    int i;
    if (n == 0) {
        printf("Queue is empty\n");
        return;
    }
    printf("Deleted %d (priority %d)\n", pq[0].data, pq[0].pri);
    for (i = 1; i < n; i++) {
        pq[i - 1] = pq[i];
    }
    n--;
}

void display() {
    int i;
    if (n == 0) {
        printf("Queue is empty\n");
        return;
    }
    for (i = 0; i < n; i++) {
        printf("(%d, p%d) ", pq[i].data, pq[i].pri);
    }
    printf("\n");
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
