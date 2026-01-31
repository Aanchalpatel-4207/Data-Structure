#include<stdio.h>
#include<stdlib.h>

struct Node
{
    int data;
    struct Node *left;
    struct Node *right;
};

struct Node *createNode(int value)
{
    struct Node *newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->left = newNode->right = NULL;
    return newNode;
}

int isSameTree(struct Node* root1, struct Node* root2)
{
    if(root1 == NULL && root2 == NULL)
    {
        return 1;
    }
    if(root1 != NULL && root2 != NULL)
    {
        return (root1->data == root2->data)
            && isSameTree(root1->left, root2->left)
            && isSameTree(root1->right, root2->right);
    }
    return 0;
}

void main()
{
    struct Node* tree1 = createNode(10);
    tree1->left = createNode(5);
    tree1->right = createNode(15);

    struct Node* tree2 = createNode(10);
    tree2->left = createNode(5);
    tree2->right = createNode(15);

    if(isSameTree(tree1, tree2))
    {
        printf("Both trees are the SAME.\n");
    }
    else
    {
        printf("Trees are DIFFERENT");
    }
}