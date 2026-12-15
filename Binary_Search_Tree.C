/* Exp 14: Binary Search Tree (BST) - Menu Driven */
#include <stdio.h>
#include <stdlib.h>
#include <conio.h>

struct node {
    int data;
    struct node *left, *right;
};

struct node *newNode(int x) {
    struct node *n;
    n = (struct node *)malloc(sizeof(struct node));
    n->data = x;
    n->left = n->right = NULL;
    return n;
}

struct node *insert(struct node *r, int x) {
    if (r == NULL) return newNode(x);
    if (x < r->data) r->left = insert(r->left, x);
    else if (x > r->data) r->right = insert(r->right, x);
    else printf("Duplicate value ignored\n");
    return r;
}

struct node *search(struct node *r, int x) {
    while (r != NULL && r->data != x) {
        r = (x < r->data) ? r->left : r->right;
    }
    return r;
}

struct node *minNode(struct node *r) {
    while (r->left != NULL) r = r->left;
    return r;
}

struct node *deleteNode(struct node *r, int x) {
    struct node *t;
    if (r == NULL) {
        printf("Value not found\n");
        return NULL;
    }
    if (x < r->data) {
        r->left = deleteNode(r->left, x);
    } else if (x > r->data) {
        r->right = deleteNode(r->right, x);
    } else {
        if (r->left == NULL) {
            t = r->right;
            free(r);
            return t;
        }
        if (r->right == NULL) {
            t = r->left;
            free(r);
            return t;
        }
        t = minNode(r->right);
        r->data = t->data;
        r->right = deleteNode(r->right, t->data);
    }
    return r;
}

void inorder(struct node *r) {
    if (r) { inorder(r->left); printf("%d ", r->data); inorder(r->right); }
}

void preorder(struct node *r) {
    if (r) { printf("%d ", r->data); preorder(r->left); preorder(r->right); }
}

void postorder(struct node *r) {
    if (r) { postorder(r->left); postorder(r->right); printf("%d ", r->data); }
}

int main() {
    struct node *root = NULL;
    int ch, x;
    clrscr();
    do {
        printf("\n1.Insert 2.Delete 3.Search 4.Inorder");
        printf("\n5.Preorder 6.Postorder 7.Min 8.Exit\nEnter choice: ");
        scanf("%d", &ch);
        switch (ch) {
            case 1:
                printf("Value: "); scanf("%d", &x);
                root = insert(root, x);
                break;
            case 2:
                printf("Value: "); scanf("%d", &x);
                root = deleteNode(root, x);
                break;
            case 3:
                printf("Value: "); scanf("%d", &x);
                printf(search(root, x) ? "Found\n" : "Not found\n");
                break;
            case 4: inorder(root); printf("\n"); break;
            case 5: preorder(root); printf("\n"); break;
            case 6: postorder(root); printf("\n"); break;
            case 7:
                if (root) printf("Min = %d\n", minNode(root)->data);
                else printf("Tree empty\n");
                break;
            case 8: break;
            default: printf("Invalid choice\n");
        }
    } while (ch != 8);
    getch();
    return 0;
}
