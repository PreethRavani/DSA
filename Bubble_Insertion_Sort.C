/* Exp 19: Advanced Bubble Sort and Insertion Sort (Menu Driven) */
#include <stdio.h>
#include <conio.h>
#define MAX 50

void display(int a[], int n) {
    int i;
    for (i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");
}

void bubbleSort(int a[], int n) {
    int i, j, t, swapped;
    for (i = 0; i < n - 1; i++) {
        swapped = 0;
        for (j = 0; j < n - 1 - i; j++) {
            if (a[j] > a[j + 1]) {
                t = a[j];
                a[j] = a[j + 1];
                a[j + 1] = t;
                swapped = 1;
            }
        }
        if (swapped == 0) break;
    }
}

void insertionSort(int a[], int n) {
    int i, j, key;
    for (i = 1; i < n; i++) {
        key = a[i];
        j = i - 1;
        while (j >= 0 && a[j] > key) {
            a[j + 1] = a[j];
            j--;
        }
        a[j + 1] = key;
    }
}

int main() {
    int a[MAX], b[MAX], n, i, ch;
    clrscr();

    printf("Number of elements: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for (i = 0; i < n; i++) scanf("%d", &a[i]);

    do {
        printf("\n1.Bubble sort 2.Insertion sort 3.Exit\nEnter choice: ");
        scanf("%d", &ch);
        for (i = 0; i < n; i++) b[i] = a[i];
        if (ch == 1) {
            bubbleSort(b, n);
            printf("Sorted: ");
            display(b, n);
        } else if (ch == 2) {
            insertionSort(b, n);
            printf("Sorted: ");
            display(b, n);
        }
    } while (ch != 3);
    getch();
    return 0;
}
