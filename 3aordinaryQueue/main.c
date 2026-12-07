#include <stdio.h>
#include <stdlib.h>
#define SIZE 5

int queue[SIZE];
int front=-1;
int rear=-1;

int isfull()
{
    if(rear==SIZE-1)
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
    rear=rear+1;
    queue[rear]=data;
    return;
}

void delete()
{

    if(isempty())
    {
        printf("Queue empty \n");
        return;
    }
    printf("Deleted element: %d \n",queue[front]);
    if(front==rear)
    {
        front=-1;
        rear=-1;
        return;
    }
    front=front+1;
    return;
}

void display()
{
    if(isempty())
    {
        printf("Queue empty \n");
        return;
    }

    for(int i=front;;i++)
    {
        printf("%d \n",queue[i]);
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
