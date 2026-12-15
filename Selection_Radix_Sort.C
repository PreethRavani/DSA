/* Exp 17: Selection Sort and Radix Sort (Menu Driven) */
#include <stdio.h>
#include <conio.h>
#define MAX 50

void display(int a[], int n) {
    int i;
    for (i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");
}

void selectionSort(int a[], int n) {
    int i, j, min, t;
    for (i = 0; i < n - 1; i++) {
        min = i;
        for (j = i + 1; j < n; j++) {
            if (a[j] < a[min]) min = j;
        }
        t = a[i];
        a[i] = a[min];
        a[min] = t;
    }
}

int getMax(int a[], int n) {
    int i, m = a[0];
    for (i = 1; i < n; i++) {
        if (a[i] > m) m = a[i];
    }
    return m;
}

void countSort(int a[], int n, int exp) {
    int out[MAX], count[10], i;
    for (i = 0; i < 10; i++) count[i] = 0;
    for (i = 0; i < n; i++) count[(a[i] / exp) % 10]++;
    for (i = 1; i < 10; i++) count[i] += count[i - 1];
    for (i = n - 1; i >= 0; i--) {
        out[count[(a[i] / exp) % 10] - 1] = a[i];
        count[(a[i] / exp) % 10]--;
    }
    for (i = 0; i < n; i++) a[i] = out[i];
}

void radixSort(int a[], int n) {
    int exp, m = getMax(a, n);
    for (exp = 1; m / exp > 0; exp *= 10) {
        countSort(a, n, exp);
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
        printf("\n1.Selection sort 2.Radix sort 3.Exit\nEnter choice: ");
        scanf("%d", &ch);
        for (i = 0; i < n; i++) b[i] = a[i];
        if (ch == 1) {
            selectionSort(b, n);
            printf("Sorted: ");
            display(b, n);
        } else if (ch == 2) {
            radixSort(b, n);
            printf("Sorted: ");
            display(b, n);
        }
    } while (ch != 3);
    getch();
    return 0;
}
