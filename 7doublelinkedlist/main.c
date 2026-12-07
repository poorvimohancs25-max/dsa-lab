
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int info;
    struct node *link;
    struct node *prev;
};

struct node *start = NULL;


void create()
{
    struct node *newnode, *temp;
    int i, n;

    printf("Enter no of nodes: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++)
    {
        newnode = (struct node*)malloc(sizeof(struct node));

        if(newnode == NULL)
        {
            printf("Memory allocation failed\n");
            return;
        }

        printf("Enter data: ");
        scanf("%d", &newnode->info);

        newnode->link = NULL;
        newnode->prev = NULL;

        if(start == NULL)
        {
            start = newnode;
        }
        else
        {
            temp = start;

            while(temp->link != NULL)
            {
                temp = temp->link;
            }

            temp->link = newnode;
            newnode->prev = temp;
        }
    }
}


void insert_left()
{
    struct node *newnode, *temp;
    int value;

    printf("Enter the value before which to insert: ");
    scanf("%d", &value);

    if(start == NULL)
    {
        printf("List is empty\n");
        return;
    }

    temp = start;

    while(temp != NULL && temp->info != value)
    {
        temp = temp->link;
    }

    if(temp == NULL)
    {
        printf("Node not found\n");
        return;
    }

    newnode = (struct node*)malloc(sizeof(struct node));

    if(newnode == NULL)
    {
        printf("Memory allocation failed\n");
        return;
    }

    printf("Enter new data: ");
    scanf("%d", &newnode->info);

    newnode->link = temp;
    newnode->prev = temp->prev;

    if(temp->prev == NULL)
    {
        start = newnode;
    }
    else
    {
        temp->prev->link = newnode;
    }

    temp->prev = newnode;

    printf("Node inserted successfully\n");
}


void delete_value()
{
    struct node *temp;
    int value;

    printf("Enter the value to be deleted: ");
    scanf("%d", &value);

    if(start == NULL)
    {
        printf("List is empty\n");
        return;
    }

    temp = start;

    while(temp != NULL && temp->info != value)
    {
        temp = temp->link;
    }

    if(temp == NULL)
    {
        printf("Node not found\n");
        return;
    }

    if(temp->prev == NULL)
    {
        start = temp->link;
    }
    else
    {
        temp->prev->link = temp->link;
    }

    if(temp->link != NULL)
    {
        temp->link->prev = temp->prev;
    }

    printf("Deleted element: %d\n", temp->info);

    free(temp);
}

void display()
{
    struct node *temp;

    if(start == NULL)
    {
        printf("List is empty\n");
        return;
    }

    temp = start;

    printf("Doubly Linked List: ");

    while(temp != NULL)
    {
        printf("%d <-> ", temp->info);
        temp = temp->link;
    }

    printf("NULL\n");
}

int main()
{
    int ch;

    create();

    do
    {
        printf("\n\nMake a choice");
        printf("\n1 - Insert left");
        printf("\n2 - Delete");
        printf("\n3 - Display");
        printf("\n4 - Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &ch);

        switch(ch)
        {
            case 1:
                insert_left();
                break;

            case 2:
                delete_value();
                break;

            case 3:
                display();
                break;

            case 4:
                printf("Exiting program\n");
                break;

            default:
                printf("Invalid choice\n");
        }

    } while(ch != 4);

    return 0;
}
