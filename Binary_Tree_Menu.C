/* Exp 12: Binary Tree (Menu Driven) - Turbo C / DOSBox */
#include <stdio.h>
#include <stdlib.h>
#include <conio.h>

struct node {
    int data;
    struct node *left, *right;
};

struct node *create() {
    int x;
    struct node *n;
    scanf("%d", &x);
    if (x == -1) return NULL;
    n = (struct node *)malloc(sizeof(struct node));
    n->data = x;
    printf("Left child of %d (-1 for none): ", x);
    n->left = create();
    printf("Right child of %d (-1 for none): ", x);
    n->right = create();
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

int countNodes(struct node *r) {
    if (r == NULL) return 0;
    return 1 + countNodes(r->left) + countNodes(r->right);
}

int height(struct node *r) {
    int l, h;
    if (r == NULL) return 0;
    l = height(r->left);
    h = height(r->right);
    return 1 + (l > h ? l : h);
}

int main() {
    struct node *root = NULL;
    int ch;
    clrscr();
    do {
        printf("\n1.Create 2.Inorder 3.Preorder 4.Postorder");
        printf("\n5.Count nodes 6.Height 7.Exit\nEnter choice: ");
        scanf("%d", &ch);
        switch (ch) {
            case 1:
                printf("Enter root (-1 for none): ");
                root = create();
                break;
            case 2:
                inorder(root);
                printf("\n");
                break;
            case 3:
                preorder(root);
                printf("\n");
                break;
            case 4:
                postorder(root);
                printf("\n");
                break;
            case 5:
                printf("Nodes: %d\n", countNodes(root));
                break;
            case 6:
                printf("Height: %d\n", height(root));
                break;
            case 7:
                break;
            default:
                printf("Invalid choice\n");
        }
    } while (ch != 7);
    getch();
    return 0;
}
