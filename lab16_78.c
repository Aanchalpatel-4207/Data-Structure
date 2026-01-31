#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

struct Node {
    int data;
    struct Node* left;
    struct Node* right;
};

struct Node* createNode(int value) {
    struct Node* newNode = (struct Node*) malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->left = newNode->right = NULL;
    return newNode;
}

int checkHeightBalanced(struct Node* root, bool* isBalanced) {
    if (root == NULL)
        return 0;

    int leftHeight = checkHeightBalanced(root->left, isBalanced);
    int rightHeight = checkHeightBalanced(root->right, isBalanced);

    if (abs(leftHeight - rightHeight) > 1)
        *isBalanced = false;

    return (leftHeight > rightHeight ? leftHeight : rightHeight) + 1;
}

bool isBalancedTree(struct Node* root) {
    bool isBalanced = true;
    checkHeightBalanced(root, &isBalanced);
    return isBalanced;
}

int main() {
    
    struct Node* root = createNode(1);
    root->left = createNode(2);
    root->right = createNode(3);
    root->left->left = createNode(4);
    root->left->right = createNode(5);
    root->right->right = createNode(6);

    if (isBalancedTree(root))
        printf("The tree is height-balanced.\n");
    else
        printf("The tree is NOT height-balanced.\n");

    return 0;
}
