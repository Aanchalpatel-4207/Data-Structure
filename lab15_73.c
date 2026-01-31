#include <stdio.h>
#include <stdlib.h>

struct Node 
{
    int info;
    struct Node *prev, *link;
};

struct Node *first = NULL;

void insert_end(int info) 
{
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    
    newNode->info = info;
    newNode->link = NULL;
    
    if (!first) 
	{
        newNode->prev = NULL;
        first = newNode;
        return;
    }
    
    struct Node* temp = first;
    
    while (temp->link) 
	temp = temp->link;
    temp->link = newNode;
    newNode->prev = temp;
}

void delete_alternate() 
{
    if (!first) 
	return;
    struct Node* temp = first->link;
    
    while (temp) 
	{
        struct Node* nextNode = temp->link;
        
        if (temp->prev) 
		temp->prev->link = temp->link;
		
        if (temp->link) 
		temp->link->prev = temp->prev;
        free(temp);
        temp = nextNode ? nextNode->link : NULL;
    }
}

void display() 
{
    struct Node* temp = first;
    
    if (!temp) 
	{
        printf("List is empty\n");
        return;
    }
    while (temp) 
	{
        printf("%d", temp->info);
        
        if (temp->link) 
		printf("  ");
        temp = temp->link;
    }
    printf("\n");
}

void main() 
{
    int n,i, info;
    
    printf("How many nodes? ");
    scanf("%d", &n);
    
    for (i = 0; i < n; i++) 
	{
        printf("Enter info for node %d: ", i + 1);
        scanf("%d", &info);
        insert_end(info);
    }

    printf("Original list:\n");
    display();

    delete_alternate();

    printf("After deleting alternate nodes:\n");
    display();
}

