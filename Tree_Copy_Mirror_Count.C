/* Exp 15: Tree Operations (Copy, Mirror, Count Nodes, Count Leaf Nodes) */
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

struct node *create() {
    int x;
    struct node *n;
    scanf("%d", &x);
    if (x == -1) return NULL;
    n = newNode(x);
    printf("Left of %d (-1 for none): ", x);
    n->left = create();
    printf("Right of %d (-1 for none): ", x);
    n->right = create();
    return n;
}

void inorder(struct node *r) {
    if (r) { inorder(r->left); printf("%d ", r->data); inorder(r->right); }
}

struct node *copyTree(struct node *r) {
    struct node *n;
    if (r == NULL) return NULL;
    n = newNode(r->data);
    n->left = copyTree(r->left);
    n->right = copyTree(r->right);
    return n;
}

void mirror(struct node *r) {
    struct node *t;
    if (r == NULL) return;
    t = r->left;
    r->left = r->right;
    r->right = t;
    mirror(r->left);
    mirror(r->right);
}

int countNodes(struct node *r) {
    if (r == NULL) return 0;
    return 1 + countNodes(r->left) + countNodes(r->right);
}

int countLeaves(struct node *r) {
    if (r == NULL) return 0;
    if (r->left == NULL && r->right == NULL) return 1;
    return countLeaves(r->left) + countLeaves(r->right);
}

int main() {
    struct node *root, *copy;
    clrscr();
    printf("Enter root (-1 for none): ");
    root = create();

    printf("Inorder       : "); inorder(root); printf("\n");
    printf("Total nodes   : %d\n", countNodes(root));
    printf("Leaf nodes    : %d\n", countLeaves(root));

    copy = copyTree(root);
    mirror(root);

    printf("Mirror inorder: "); inorder(root); printf("\n");
    printf("Copy inorder  : "); inorder(copy); printf("\n");

    getch();
    return 0;
}
