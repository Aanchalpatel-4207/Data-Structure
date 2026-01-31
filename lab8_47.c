#include<stdio.h>
#include<stdlib.h>

#define N 5

int CQ[N];

int front=-1;
int rear=-1;

void enqueue(int y)
{
    if((rear+1)%N==front)
    {
        printf("Queue Overflow");
        return;
    }

    rear=rear+1%N;
    CQ[rear]=y;

    if(front==-1)
    {
        front=0;
        return;
    }
}
int dequeue()
{
    if(front==-1)
    {
        printf("Queue Underflow");
        return-1;
    }
    
    int y=CQ[front];

    if(front==rear)
    {
        front=-1;
        rear=-1;
    }
    else
    {
        front=(front+1)%N;
    }
    return y;
}

void display()
{
    if(front==-1)
    {
        printf("Queue is empty.");
        return;
    }
    else
    {
        for(int i=front;i!=rear;i++)
        {
            printf("%d",CQ[i]);
        }
        printf("%d",CQ[rear]);
    }
}

void main()
{
    enqueue(50);
    enqueue(20);
    enqueue(30);
    dequeue();
    dequeue();
    display();
}