#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *left, *right;
};

struct node* insert(struct node *root, int x) {
    if (root == NULL) {
        struct node *temp = (struct node*)malloc(sizeof(struct node));
        temp->data = x;
        temp->left = temp->right = NULL;
        return temp;
    }
    if (x < root->data) root->left = insert(root->left, x);
    else root->right = insert(root->right, x);
    return root;
}

int countNodes(struct node *root) {
    if (root == NULL) return 0;
    return 1 + countNodes(root->left) + countNodes(root->right);
}

int height(struct node *root) {
    if (root == NULL) return -1;
    int hl = height(root->left);
    int hr = height(root->right);
    return (hl > hr ? hl : hr) + 1;
}

int main() {
    struct node *root = NULL;
    int n, x, i;
    printf("Enter number of nodes: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("Enter value: ");
        scanf("%d", &x);
        root = insert(root, x);
    }
    printf("Total nodes = %d\n", countNodes(root));
    printf("Height of tree = %d\n", height(root));
    return 0;
}
