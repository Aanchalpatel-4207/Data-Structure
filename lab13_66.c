#include<stdio.h>
#include<stdlib.h>

struct Node
{
	int data;
	struct Node *next
};

struct Node *createNode(int data)
{
	struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
	
	newNode -> data = data;
	newNode ->next = NULL;
	
	return newNode;
}

void appendNode(struct Node **head, int data)
{
	struct Node *temp = *head;
	
	if(*head == NULL)
	{
		*head = newNode;
		return;
	}
	struct Node *temp = *head;
	
	while(temp -> next != NULL)
	{
		temp = temp -> next;
		temp -> next = newNode;
	}
}

void printList(struct Node *head)
{
	struct Node *temp = head;
	while(temp != NULL)
	{
		printf("%d", temp -> data);
		temp = temp -> next;
	}
	printf("\n");
}

void sortList(struct Node *head)
{
	if(head == NULL)
	{
		return;
		
		int swapped;
		struct Node *ptr1;
		struct Node *lptr = NULL;
		
		do
		{
			swpped = 0;
			ptr1 = head;
			
			while(ptr1 -> next != lptr)
			{
				if(ptr1 -> data > ptr1 -> next -> data)
				{
					int temp = ptr1 -> data;
					ptr1->data = ptr1
				}
			}
		}
	}
}
