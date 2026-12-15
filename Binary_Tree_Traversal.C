/* Exp 13: Binary Tree Traversals (Inorder, Preorder, Postorder, Level-order) */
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

void inorder(struct node *r) {
    if (r) {
        inorder(r->left);
        printf("%d ", r->data);
        inorder(r->right);
    }
}

void preorder(struct node *r) {
    if (r) {
        printf("%d ", r->data);
        preorder(r->left);
        preorder(r->right);
    }
}

void postorder(struct node *r) {
    if (r) {
        postorder(r->left);
        postorder(r->right);
        printf("%d ", r->data);
    }
}

void levelOrder(struct node *root) {
    struct node *q[100], *t;
    int f = 0, r = 0;
    if (root == NULL) return;
    q[r++] = root;
    while (f < r) {
        t = q[f++];
        printf("%d ", t->data);
        if (t->left) q[r++] = t->left;
        if (t->right) q[r++] = t->right;
    }
}

int main() {
    struct node *root;
    clrscr();

    root = newNode(1);
    root->left = newNode(2);
    root->right = newNode(3);
    root->left->left = newNode(4);
    root->left->right = newNode(5);

    printf("Inorder    : "); inorder(root); printf("\n");
    printf("Preorder   : "); preorder(root); printf("\n");
    printf("Postorder  : "); postorder(root); printf("\n");
    printf("Level order: "); levelOrder(root); printf("\n");

    getch();
    return 0;
}
