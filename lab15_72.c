#include <stdio.h>
#include <stdlib.h>

struct Node 
{
    int info;
    struct Node *prev, *link;
};

struct Node *first = NULL;

void insert_front(int info) 
{
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    
    newNode->info = info;
    newNode->prev = NULL;
    newNode->link = first;
    
    if (first) 
	first->prev = newNode;
    first = newNode;
}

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

void delete_pos(int pos) 
{
    if (!first) 
	{
        printf("List is empty\n");
        return;
    }
    struct Node* temp = first;
    
    int i = 1;
    
    while (temp && i < pos) 
	{
        temp = temp->link;
        i++;
    }
    
    if (!temp) 
	{
        printf("Position out of range\n");
        return;
    }
    
    if (temp->prev) 
	temp->prev->link = temp->link;
	
    else first = temp->link;
    
    if (temp->link) 
	temp->link->prev = temp->prev;
    free(temp);
    
    printf("Deleted node at position %d\n", pos);
}

void display() 
{
    if (!first) 
	{
        printf("List is empty\n");
        return;
    }
    struct Node* temp = first;
    
    while (temp) 
	{
        printf("%d", temp->info);
        if (temp->link) printf("  ");
        temp = temp->link;
    }
    printf("\n");
}

void main() 
{
    int choice, info, pos;
    while (1) 
	{
        printf("\n1.Insert at front\n2.Delete at position\n3.Insert at end\n4.Display\n5.Exit\nEnter choice: ");
        scanf("%d", &choice);
        switch (choice) 
		{
            case 1:
                printf("Enter info: "); scanf("%d", &info);
                insert_front(info);
                break;
            case 2:
                printf("Enter position to delete: "); scanf("%d", &pos);
                delete_pos(pos);
                break;
            case 3:
                printf("Enter info: "); scanf("%d", &info);
                insert_end(info);
                break;
            case 4:
                display();
                break;
            case 5:
                exit(0);
            default:
                printf("Invalid choice\n");
        }
    }
    
}

