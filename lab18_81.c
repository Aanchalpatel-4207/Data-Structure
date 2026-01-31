#include<stdio.h>
#include<stdlib.h>

struct Node
{
    char name[50];
    char phone[15];
    struct Node* left;
    struct Node* right;
};

struct Node* createNode(char name[], char phone[])
{
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));

    strcpy(newNode->name,name);
    strcpy(newNode->phone,phone);

    newNode->left=NULL;
    newNode->right=NULL;
}

// INSERT

struct Node* insert(struct Node* root, char name[], char phone[])
{
    if(root==NULL)
    {
        return createNode(name, phone);
    }

    if(strcmp(name,root->name)<0)
    {
        root->left=insert(root->left,name,phone);
    }
    if(strcmp(name,root->name)>0)
    {
        root->right=insert(root->right,name,phone);
    }
    else
    {
        printf("Name already exits.");
        strcpy(root->phone, phone);
    }
    return root;
}

// SEARCH

struct Node* search(struct Node* root, char name)
{
    if(root == NULL || strcmp(name,root->name) == 0)
    {
        return root;
    }
    if(strcmp(name,root->name) < 0)
    {
        return search(root->left,name);
    }
    else
    {
        return search(root->right,name);
    }
}

// FIND MIN

struct Node* findMin(struct Node* root)
{
    while(root->left != NULL)
    {
        root = root->left;
    }
    return root;
}

// DELETE

struct Node* delete(struct Node* root, char name)
{
    if(root==NULL)
    {
        return root;
    }
    if(strcmp(name,root->name)<0)
    {
        root->left=delete(root->left,name);
    }
    if(strcmp(name,root->name)>0)
    {
        root->right=delete(root->right,name);
    }
}



