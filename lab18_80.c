#include<stdio.h>
#include<stdlib.h>

struct Node
{
    int data;
    struct Node* left;
    struct Node* right;
};

struct Node* createNode(int value)
{
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));

    newNode->data=value;
    newNode->left=NULL;
    newNode->right=NULL;
}

struct Node* root=NULL;

struct Node* insert(struct Node* root, int value)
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

int smallest(struct Node* root)
{
    if(root==NULL)
    {
        printf("Tree is empty.");
    }
    if(root->left==NULL)
    {
        return root->data;
    }
    return smallest(root->left);
}
int largest(struct Node* root)
{
    if(root==NULL)
    {
        printf("Tree is empty.");
    }
    if(root->right==NULL)
    {
        return root->data;
    }
    return largest(root->right);
}

void main()
{
    struct Node* root=NULL;
    root=insert(root,50);
    insert(root,30);
    insert(root,70);
    insert(root,20);
    insert(root,40);
    insert(root,60);
    insert(root,80);

    printf("Largest element=%d\n",largest(root));
    printf("Smallest element=%d",smallest(root));
}
