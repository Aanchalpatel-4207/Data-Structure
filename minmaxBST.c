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

struct Node *insert(struct Node *root, int value)
{
    if(root == NULL)
    {
        return createNode(value);
    }
    if(value < root->data)
    {
        root->left = insert(root->left, value);
    }
    else
    {
        root->right = insert(root->right, value);
    }
    return root;
}

int findMin(struct Node *root)
{
    if(root == NULL)
    {
        printf("Tree is empty.\n");
        return -1;
    }
    struct Node *current = root;

    while(current->left != NULL)
    {
        current = current->left;
    }
    return current->data;
}

int findMax(struct Node *root)
{
    if(root == NULL)
    {
        printf("Tree is empty.\n");
        return -1;
    }

    struct Node *current = root;
    while(current->right != NULL)
    {
        current = current->right;
    }
    return current->data;
}

void main()
{
    struct Node *root = NULL;

    root = insert(root, 50);
    insert(root, 30);
    insert(root, 70);
    insert(root, 20);
    insert(root, 40);
    insert(root, 60);
    insert(root, 80);

    printf("Maximum value in BST: %d\n",findMin(root));
    printf("Minimum value in BST: %d\n",findMax(root));
}


