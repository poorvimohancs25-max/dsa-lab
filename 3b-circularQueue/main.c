#include <stdio.h>
#include <stdlib.h>
#define SIZE 3

int cq[SIZE];
int front=-1;
int rear=-1;

int isfull()
{
    if((rear+1)%SIZE==front)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

int isempty()
{
    if(front==-1)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

void insert()
{
    int data;


    if(isfull())
    {
        printf("Queue overflow \n");
        return;
    }
    printf("Enter the data to insert \n");
    scanf("%d",&data);
    if(front==-1)
    {
        front=0;
    }
    rear=(rear+1)%SIZE;
    cq[rear]=data;
    return;
}

void delete()
{

    if(isempty())
    {
        printf("Queue empty \n");
        return;
    }
    printf("Deleted element: %d \n",cq[front]);
    if(front==rear)
    {
        front=-1;
        rear=-1;
        return;
    }
    front=(front+1)%SIZE;
    return;
}

void display()
{
    if(isempty())
    {
        printf("Queue empty \n");
        return;
    }

    for(int i=front;;i=(i+1)%SIZE)
    {
        printf("%d \n",cq[i]);
        if(i==rear)
        {
            break;
        }
    }
}

int main()
{
    int ch;

    do
    {
        printf("Choices 1-insert 2-delete 3-display 4-exit \n");
        scanf("%d",&ch);

        switch(ch)
        {
            case 1:insert();
                    break;

            case 2:delete();
                     break;

            case 3:display();
                    break;

            default:printf("Invalid choice \n");
        }
    }while(ch!=4);
}

