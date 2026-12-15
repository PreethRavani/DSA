/* Exp 20: Searching (Binary, Fibonacci, Index Sequential) - Menu Driven */
#include <stdio.h>
#include <conio.h>
#define MAX 50

int binarySearch(int a[], int n, int key) {
    int low = 0, high = n - 1, mid;
    while (low <= high) {
        mid = (low + high) / 2;
        if (a[mid] == key) return mid;
        else if (key < a[mid]) high = mid - 1;
        else low = mid + 1;
    }
    return -1;
}

int fibSearch(int a[], int n, int x) {
    int f2 = 0, f1 = 1, f = f2 + f1, offset = -1, i;
    while (f < n) {
        f2 = f1;
        f1 = f;
        f = f2 + f1;
    }
    while (f > 1) {
        i = (offset + f2 < n - 1) ? offset + f2 : n - 1;
        if (a[i] < x) {
            f = f1;
            f1 = f2;
            f2 = f - f1;
            offset = i;
        } else if (a[i] > x) {
            f = f2;
            f1 = f1 - f2;
            f2 = f - f1;
        } else {
            return i;
        }
    }
    if (f1 && offset + 1 < n && a[offset + 1] == x) return offset + 1;
    return -1;
}

int indexSeq(int a[], int n, int key, int blk) {
    int idx[MAX], pos[MAX], m = 0, i, b = -1, start, end;
    for (i = 0; i < n; i += blk) {
        idx[m] = a[i];
        pos[m] = i;
        m++;
    }
    for (i = 0; i < m; i++) {
        if (key >= idx[i]) b = i;
        else break;
    }
    if (b == -1) return -1;
    start = pos[b];
    end = (start + blk < n) ? start + blk : n;
    for (i = start; i < end; i++) {
        if (a[i] == key) return i;
    }
    return -1;
}

int main() {
    int a[MAX], n, i, ch, key, r;
    clrscr();

    printf("Number of elements: ");
    scanf("%d", &n);
    printf("Enter elements in sorted order: ");
    for (i = 0; i < n; i++) scanf("%d", &a[i]);

    do {
        printf("\n1.Binary 2.Fibonacci 3.Index sequential 4.Exit\nEnter choice: ");
        scanf("%d", &ch);
        if (ch >= 1 && ch <= 3) {
            printf("Key to search: ");
            scanf("%d", &key);
            if (ch == 1) r = binarySearch(a, n, key);
            else if (ch == 2) r = fibSearch(a, n, key);
            else r = indexSeq(a, n, key, 3);
            if (r == -1) printf("Not found\n");
            else printf("Found at index %d\n", r);
        }
    } while (ch != 4);
    getch();
    return 0;
}
