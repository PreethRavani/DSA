/* Exp 18: Heap and Heap Sort (Menu Driven) */
#include <stdio.h>
#include <conio.h>
#define MAX 50

int heap[MAX], n = 0;

void swap(int *a, int *b) {
    int t = *a;
    *a = *b;
    *b = t;
}

void heapify(int a[], int size, int i) {
    int largest = i;
    int l = 2 * i + 1;
    int r = 2 * i + 2;
    if (l < size && a[l] > a[largest]) largest = l;
    if (r < size && a[r] > a[largest]) largest = r;
    if (largest != i) {
        swap(&a[i], &a[largest]);
        heapify(a, size, largest);
    }
}

void insert(int x) {
    int i;
    if (n == MAX) {
        printf("Heap is full\n");
        return;
    }
    i = n++;
    heap[i] = x;
    while (i > 0 && heap[(i - 1) / 2] < heap[i]) {
        swap(&heap[(i - 1) / 2], &heap[i]);
        i = (i - 1) / 2;
    }
}

void deleteMax() {
    if (n == 0) {
        printf("Heap is empty\n");
        return;
    }
    printf("Deleted %d\n", heap[0]);
    heap[0] = heap[--n];
    heapify(heap, n, 0);
}

void display() {
    int i;
    if (n == 0) {
        printf("Heap is empty\n");
        return;
    }
    for (i = 0; i < n; i++) printf("%d ", heap[i]);
    printf("\n");
}

void heapSort(int a[], int size) {
    int i;
    for (i = size / 2 - 1; i >= 0; i--) heapify(a, size, i);
    for (i = size - 1; i > 0; i--) {
        swap(&a[0], &a[i]);
        heapify(a, i, 0);
    }
}

int main() {
    int ch, x, i, copy[MAX];
    clrscr();
    do {
        printf("\n1.Insert 2.Delete max 3.Display heap 4.Heap sort 5.Exit\nEnter choice: ");
        scanf("%d", &ch);
        switch (ch) {
            case 1: printf("Value: "); scanf("%d", &x); insert(x); break;
            case 2: deleteMax(); break;
            case 3: display(); break;
            case 4:
                for (i = 0; i < n; i++) copy[i] = heap[i];
                heapSort(copy, n);
                printf("Sorted: ");
                for (i = 0; i < n; i++) printf("%d ", copy[i]);
                printf("\n");
                break;
            case 5: break;
            default: printf("Invalid choice\n");
        }
    } while (ch != 5);
    getch();
    return 0;
}
