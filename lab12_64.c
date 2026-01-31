#include<stdio.h>
#include<stdlib.h>

struct Node
{
	int info;
	struct Node *link;
};

struct Node* first = NULL;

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

    newNode->link = first;
    first = newNode;
}

void display()
{
	struct Node * save=first;
	while(save != NULL)
	{
		printf("%d",save->info);
		save = save->link;
	}
}



Node* reverseList()
{
	struct Node *newNode = (struct Node*)malloc(sizeof(struct Node));
	
	struct Node* prev = NULL;
	struct Node* curr = first;
	struct Node* link = NULL;
	
	while(curr != NULL)
	{
		link = curr -> link;
		curr -> link = prev;
		
		prev = curr;
		curr = link;
	}
	return prev;
}

void main()
{
	insertAtFirst();
	display();
	reverseList();
	display();
}
