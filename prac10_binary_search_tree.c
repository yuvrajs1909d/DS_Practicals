#include <stdio.h>
#include <stdlib.h>
struct node {
    int data;
    struct node *left, *right;
};
struct node* insert(struct node *r, int x) {
    if (!r) {
        r = (struct node*)malloc(sizeof(struct node));
        r->data = x; r->left = r->right = NULL;
    } else if (x < r->data) r->left = insert(r->left, x);
    else if (x > r->data) r->right = insert(r->right, x);
    return r;
}
void inorder(struct node *r) {
    if (r) { inorder(r->left); printf("%d ", r->data); inorder(r->right); }
}
int main() {
    struct node *root = NULL;
    int n, x;
    printf("Enter number of nodes: ");
    scanf("%d", &n);
    printf("Enter values: ");
    while (n--) { scanf("%d", &x); root = insert(root, x); }
    printf("BST Created (Inorder): ");
    inorder(root);
    return 0;
}
