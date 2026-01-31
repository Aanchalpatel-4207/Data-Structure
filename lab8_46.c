#include <stdio.h>

#define N 5

int Q[N];
int front = -1;
int rear = -1;

void enqueue(int y)
{
    if (rear >= N - 1)
    {
        printf("Queue Overflow\n");
        return;
    }
    rear++;
    Q[rear] = y;

    if (front == -1)
    {
        front = 0;
    }
}

int dequeue()
{
    if (front == -1)
    {
        printf("Queue Underflow\n");
        return -1;
    }
    int y = Q[front];
    if (front == rear)
    {
        front = -1;
        rear = -1;
    }
    else
    {
        front++;
    }
    return y;
}

void display()
{
    if (front == -1)
    {
        printf("Queue is empty\n");
        return;
    }
    printf("Queue elements: ");
    for (int i = front; i <= rear; i++)
    {
        printf("%d ", Q[i]);
    }
    printf("\n");
}

void main()
{
    int choice, val;

    while (1)
    {
        printf("1. Enqueue\n");
        printf("2. Dequeue\n");
        printf("3. Display\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
            printf("Enter value to enqueue: ");
            scanf("%d", &val);
            enqueue(val);
            break;

        case 2:
            val = dequeue();
            if (val != -1)
                printf("Dequeued value: %d\n", val);
            break;

        case 3:
            display();
            break;

        case 4:
            printf("Exiting program...\n");
            return;
        }
    }
}
