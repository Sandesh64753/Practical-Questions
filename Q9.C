//Construct a binary search tree by inserting the values in the order given. After constructing a binary tree -1. Insert new node il. Find number of nodes in longest path from root ill. Minimum data value found in the tree iv. Change a tree so that the roles of the left and right pointers are swapped at every node v. Search a Value

//9
#include <stdio.h>
#include <conio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *left, *right;
};

struct node* createNode(int data) {
    struct node* newnode = (struct node*)malloc(sizeof(struct node));
    newnode->data = data;
    newnode->left = newnode->right = NULL;
    return newnode;
}

struct node* insert(struct node* root, int data) {
    if (root == NULL)
        return createNode(data);
    if (data < root->data)
        root->left = insert(root->left, data);
    else if (data > root->data)
        root->right = insert(root->right, data);
    return root;
}

int height(struct node* root) {
    if (root == NULL)
        return 0;
    int lh = height(root->left);
    int rh = height(root->right);
    return (lh > rh ? lh : rh) + 1;
}

int minValue(struct node* root) {
    while (root->left != NULL)
        root = root->left;
    return root->data;
}

void mirror(struct node* root) {
    struct node* temp;
    if (root == NULL)
        return;
    mirror(root->left);
    mirror(root->right);
    temp = root->left;
    root->left = root->right;
    root->right = temp;
}

int search(struct node* root, int key) {
    if (root == NULL)
        return 0;
    if (root->data == key)
        return 1;
    else if (key < root->data)
        return search(root->left, key);
    else
        return search(root->right, key);
}

void inorder(struct node* root) {
    if (root != NULL) {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

int main() {
    struct node* root = NULL;
    int n, data, key;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    printf("Enter values: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &data);
        root = insert(root, data);
    }

    printf("\nInorder traversal: ");
    inorder(root);

    printf("\nHeight (longest path length): %d", height(root));
    printf("\nMinimum value in tree: %d", minValue(root));

    printf("\nMirroring tree...\n");
    mirror(root);
    printf("Inorder after mirror: ");
    inorder(root);

    printf("\nEnter value to search: ");
    scanf("%d", &key);
    if (search(root, key))
        printf("Value found.\n");
    else
        printf("Value not found.\n");

    getch();
    return 0;
}