/* Exp 10: Double Ended Queue (Deque) - Menu Driven */
#include <stdio.h>
#include <conio.h>
#define MAX 5

int dq[MAX];
int front = -1, rear = -1, count = 0;

void insertFront(int x) {
    if (count == MAX) {
        printf("Deque is full\n");
        return;
    }
    if (count == 0) {
        front = rear = 0;
    } else {
        front = (front - 1 + MAX) % MAX;
    }
    dq[front] = x;
    count++;
}

void insertRear(int x) {
    if (count == MAX) {
        printf("Deque is full\n");
        return;
    }
    if (count == 0) {
        front = rear = 0;
    } else {
        rear = (rear + 1) % MAX;
    }
    dq[rear] = x;
    count++;
}

void deleteFront() {
    if (count == 0) {
        printf("Deque is empty\n");
        return;
    }
    printf("%d deleted from front\n", dq[front]);
    front = (front + 1) % MAX;
    count--;
    if (count == 0) front = rear = -1;
}

void deleteRear() {
    if (count == 0) {
        printf("Deque is empty\n");
        return;
    }
    printf("%d deleted from rear\n", dq[rear]);
    rear = (rear - 1 + MAX) % MAX;
    count--;
    if (count == 0) front = rear = -1;
}

void display() {
    int i, j = front;
    if (count == 0) {
        printf("Deque is empty\n");
        return;
    }
    for (i = 0; i < count; i++) {
        printf("%d ", dq[j]);
        j = (j + 1) % MAX;
    }
    printf("\n");
}

int main() {
    int ch, x;
    clrscr();
    do {
        printf("\n1.Insert Front 2.Insert Rear 3.Delete Front");
        printf("\n4.Delete Rear 5.Display 6.Exit\nEnter choice: ");
        scanf("%d", &ch);
        switch (ch) {
            case 1:
                printf("Value: ");
                scanf("%d", &x);
                insertFront(x);
                break;
            case 2:
                printf("Value: ");
                scanf("%d", &x);
                insertRear(x);
                break;
            case 3:
                deleteFront();
                break;
            case 4:
                deleteRear();
                break;
            case 5:
                display();
                break;
            case 6:
                break;
            default:
                printf("Invalid choice\n");
        }
    } while (ch != 6);
    getch();
    return 0;
}
