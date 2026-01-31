#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int info;
    struct Node *link;
};

struct Node *top = NULL;

void push(int value)
{
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));

    if (newNode == NULL)
    {
        printf("Memory allocation fail");
    }
    newNode->info = value;
    newNode->link = top;
    top = newNode;

    printf("Pushed : %d", value);
}
void pop()
{
    if (top == NULL)
    {
        printf("STACK UNDERFLOW");
    }
    struct Node *temp = top;
    printf("Popped : %d", temp->info);

    top = top->link;
    free(temp);
}

void peep()
{
    if (top == NULL)
    {
        printf("STACK UNDERFLOW");
    }
     top->info;
}
void display()
{
    if (top == NULL)
    {
        printf("STACK UNDERFLOW");
    }

    struct Node *curr = top;

    while (curr != NULL)
    {
        printf("%d", curr->info);
        curr = curr->link;
    }
    printf("\n");
}

void main()
{
    int choice, value;

    while (1)
    {
        printf("\n--- Stack menu ---\n");
        printf("1. Push element\n");
        printf("2. Pop element\n");
        printf("3. Display\n");
        printf("4. Peep element\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            printf("Enter value to push: ");
            scanf("%d", &value);
            push(value);
            break;
        case 2:
            printf("Enter value to pop: ");
            scanf("%d", &value);
            pop(value);
            break;
        case 3:
            display();
            break;
        case 4:
            printf("Enter value to peep: ");
            scanf("%d", &value);
            peep(value);
            break;
        }
    }
}