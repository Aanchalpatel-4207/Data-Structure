#include <stdio.h>
#include <stdlib.h>

struct Node 
{
    int info;
    struct Node* link;
};

struct Node* createNode(int info) 
{
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    
    newNode->info = info;
    newNode->link = NULL;
    
    return newNode;
}

int gcd(int a, int b) 
{
    while (b != 0) 
	{
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

void insertAfter(struct Node* prevNode, int info) 
{
    if (prevNode == NULL) return;

    struct Node* newNode = createNode(info);
    
    newNode->link = prevNode->link;
    prevNode->link = newNode;
}

void addGCDNodes(struct Node* first) 
{
    struct Node* current = first;

    while (current != NULL && current->link != NULL) 
	{
        int val1 = current->info;
        int val2 = current->link->info;
        int gcdVal = gcd(val1, val2);

        insertAfter(current, gcdVal);

        current = current->link->link;
    }
}

void printList(struct Node* first)
{
    struct Node* temp = first;
    while (temp != NULL) 
	{
        printf("%d -> ", temp->info);
        temp = temp->link;
    }
    printf("NULL\n");
}

int main() 
{
    struct Node* first = createNode(12);
    
    first->link = createNode(15);
    first->link->link = createNode(18);
    first->link->link->link = createNode(24);

    printf("Original Linked List:\n");
    printList(first);

    addGCDNodes(first);

    printf("Linked List after adding GCD nodes:\n");
    printList(first);

    return 0;
}

