#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    int npl;
    struct Node *left, *right;
};

struct Node* createNode(int value) {
    struct Node* newNode = malloc(sizeof(struct Node));

    newNode->data = value;
    newNode->npl = 0;
    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

int getNPL(struct Node* root) {
    if (root == NULL)
        return -1;

    return root->npl;
}

struct Node* merge(struct Node* h1, struct Node* h2) {
    struct Node* temp;

    if (h1 == NULL)
        return h2;

    if (h2 == NULL)
        return h1;

    if (h1->data > h2->data) {
        temp = h1;
        h1 = h2;
        h2 = temp;
    }

    h1->right = merge(h1->right, h2);

    if (getNPL(h1->left) < getNPL(h1->right)) {
        temp = h1->left;
        h1->left = h1->right;
        h1->right = temp;
    }

    h1->npl = getNPL(h1->right) + 1;

    return h1;
}

struct Node* insert(struct Node* root, int value) {
    struct Node* newNode = createNode(value);
    return merge(root, newNode);
}

void preorder(struct Node* root) {
    if (root != NULL) {
        printf("%d ", root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

int main() {
    struct Node *h1 = NULL, *h2 = NULL, *h3;

    h1 = insert(h1, 10);
    h1 = insert(h1, 20);
    h1 = insert(h1, 30);

    h2 = insert(h2, 5);
    h2 = insert(h2, 15);
    h2 = insert(h2, 25);

    h3 = merge(h1, h2);

    printf("Merged Leftist Tree (Preorder): ");
    preorder(h3);

    return 0;
}
