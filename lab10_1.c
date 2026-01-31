#include <stdio.h>
#include <stdlib.h>

struct Node 
{
    int info;
    struct Node* link;
};

struct Node* FIRST = NULL;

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

void main()
{
	insertAtFirst();
	display();
}
