#include <stdio.h>
#include <stdlib.h>

// node structure
struct Node 
{
    int info;
    struct Node* link;
};

struct Node* FIRST = NULL;

// insertAtFirst

void display()
{
	struct Node * save=FIRST;
	while(save != NULL)
	{
		printf("%d",save->info);
		save = save->link;
	}
}

void insertAtFirst() 
{
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));

    if (newNode == NULL) 
	{
        printf("Memory allocation failed.\n");
        return;
    }

    printf("Enter info for the node: ");
    scanf("%d", &newNode->info);

    newNode->link = FIRST;
    FIRST = newNode;
}

// deleteAtFirst

void deleteAtFirst() 
{
    if (FIRST == NULL) 
	{
        printf("List is empty.\n");
        return;
    }
    struct Node* save = FIRST;
    FIRST = FIRST->link;
    
    free(save);
    
    printf("\nFirst node deleted.");
}

// insertAtEnd

void insertAtEnd() 
{
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    
    printf("\nEnter info for the node: ");
    scanf("%d", &newNode->info);
    
    newNode->link = NULL;
    
    if (FIRST == NULL) 
	{
        FIRST = newNode;
        return;
    }
    
    struct Node* save = FIRST;
    
    while (save->link != NULL)
    {
    	save = save->link;
    	save->link = newNode;
	}
        
}

// deleteAtLast
void deleteAtLast() 
{
    if (FIRST == NULL) 
	{
        printf("List is empty.\n");
        return;
    }
    if (FIRST->link == NULL) 
	{
        free(FIRST);
        FIRST = NULL;
        printf("\nLast node deleted.");
        return;
    }
    struct Node* save = FIRST;
    
    while (save->link->link != NULL)
	{
    	save = save->link;
    	free(save->link);
    	save->link = NULL;
	}
        
    printf("\nLast node deleted.");
}

// deleteAtPosition

void deleteAtPosition(int pos) 
{
	int i;
    if (FIRST == NULL) 
	{
        printf("List is empty.\n");
        return;
    }
    if (pos == 1) 
	{
        deleteFIRST();
        return;
    }
    struct Node* save = FIRST;
    
    for (i = 1; i < pos - 1 && save->link != NULL; i++)
    {
    	save = save->link;
	}

    if (save->link == NULL) 
	{
        printf("Invalid position.\n");
        return;
    }

    struct Node* toDelete = save->link;
    
    save->link = toDelete->link;
    
    free(toDelete);
    
    printf("Node at position %d deleted.\n", pos);
}

void main()
{
	insertAtFirst();
	display();
	deleteAtFirst();
	insertAtEnd();
	display();
	deleteAtLast();
	deleteAtPosition(1);
}

