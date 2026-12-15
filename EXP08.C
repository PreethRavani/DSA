/* Exp 8: Linear Queue using Array (Menu Driven) */
#include <stdio.h>
#include <conio.h>
#define MAX 5

int q[MAX];
int front = -1, rear = -1;

void enqueue(int x) {
    if (rear == MAX - 1) {
        printf("Queue overflow\n");
        return;
    }
    if (front == -1) front = 0;
    q[++rear] = x;
    printf("%d inserted\n", x);
}

void dequeue() {
    if (front == -1) {
        printf("Queue underflow\n");
        return;
    }
    printf("%d deleted\n", q[front++]);
    if (front > rear) {
        front = rear = -1;
    }
}

void display() {
    int i;
    if (front == -1) {
        printf("Queue is empty\n");
        return;
    }
    for (i = front; i <= rear; i++) {
        printf("%d ", q[i]);
    }
    printf("\n");
}

int main() {
    int ch, x;
    clrscr();
    do {
        printf("\n1.Enqueue 2.Dequeue 3.Display 4.Exit\nEnter choice: ");
        scanf("%d", &ch);
        switch (ch) {
            case 1:
                printf("Value: ");
                scanf("%d", &x);
                enqueue(x);
                break;
            case 2:
                dequeue();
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
