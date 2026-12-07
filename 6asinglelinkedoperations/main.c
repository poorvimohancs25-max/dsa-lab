#include <stdio.h>
#include <stdlib.h>

struct node
{
    int info;
    struct node *link;
};

struct node *start = NULL;
struct node *start2 = NULL;


void create()
{
    struct node *newnode, *temp;
    int n, i;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        newnode = (struct node *)malloc(sizeof(struct node));

        printf("Enter data: ");
        scanf("%d", &newnode->info);

        newnode->link = NULL;

        if(start == NULL)
            start = newnode;
        else
        {
            temp = start;

            while(temp->link != NULL)
                temp = temp->link;

            temp->link = newnode;
        }
    }
}


void create_second()
{
    struct node *newnode, *temp;
    int n, i;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        newnode = (struct node *)malloc(sizeof(struct node));

        printf("Enter data: ");
        scanf("%d", &newnode->info);

        newnode->link = NULL;

        if(start2 == NULL)
            start2 = newnode;
        else
        {
            temp = start2;

            while(temp->link != NULL)
                temp = temp->link;

            temp->link = newnode;
        }
    }
}


void display()
{
    struct node *temp;

    temp = start;

    if(start == NULL)
    {
        printf("List is empty!\n");
        return;
    }

    printf("Linked List: ");

    while(temp != NULL)
    {
        printf("%d -> ", temp->info);
        temp = temp->link;
    }

    printf("NULL\n");
}


void sort()
{
    struct node *temp, *temp2;
    int t;

    for(temp = start; temp != NULL; temp = temp->link)
    {
        for(temp2 = temp->link; temp2 != NULL; temp2 = temp2->link)
        {
            if(temp->info > temp2->info)
            {
                t = temp->info;
                temp->info = temp2->info;
                temp2->info = t;
            }
        }
    }

    printf("List sorted successfully!\n");
}


void reverse()
{
    struct node *prev, *current, *next;

    prev = NULL;
    current = start;

    while(current != NULL)
    {
        next = current->link;
        current->link = prev;
        prev = current;
        current = next;
    }

    start = prev;

    printf("List reversed successfully!\n");
}


void concatenate()
{
    struct node *temp;

    if(start == NULL)
    {
        start = start2;
        start2 = NULL;
        return;
    }

    if(start2 == NULL)
    {
        printf("Second list is empty!\n");
        return;
    }

    temp = start;

    while(temp->link != NULL)
        temp = temp->link;

    temp->link = start2;
    start2 = NULL;

    printf("Lists concatenated successfully!\n");
}

int main()
{
    int choice;

    create();

    do
    {
        printf("\n1. Create Second List");
        printf("\n2. Sort Linked List");
        printf("\n3. Reverse Linked List");
        printf("\n4. Concatenate Two Lists");
        printf("\n5. Display First List");
        printf("\n6. Display Second List");
        printf("\n7. Exit");

        printf("\nEnter choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                create_second();
                break;

            case 2:
                sort();
                break;

            case 3:
                reverse();
                break;

            case 4:
                concatenate();
                break;

            case 5:
                display();
                break;

            case 6:
            {
                struct node *temp = start2;

                if(start2 == NULL)
                    printf("Second list is empty!\n");
                else
                {
                    printf("Second List: ");

                    while(temp != NULL)
                    {
                        printf("%d -> ", temp->info);
                        temp = temp->link;
                    }

                    printf("NULL\n");
                }
                break;
            }

            case 7:
                break;

            default:
                printf("Invalid choice!\n");
        }

    } while(choice != 7);

    return 0;
}
