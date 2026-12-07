#include <stdio.h>
#include <stdlib.h>

struct node
{
    int info;
    struct node *link;
};

struct node *top = NULL;
struct node *front = NULL;
struct node *rear = NULL;

// Push operation
void push()
{
    struct node *newnode;

    newnode = (struct node *)malloc(sizeof(struct node));

    printf("Enter data: ");
    scanf("%d", &newnode->info);

    newnode->link = top;
    top = newnode;

    printf("Element pushed successfully!\n");
}

// Pop operation
void pop()
{
    struct node *temp;

    if(top == NULL)
    {
        printf("Stack Underflow!\n");
        return;
    }

    temp = top;

    printf("Deleted element: %d\n", temp->info);

    top = top->link;

    free(temp);
}

// Display stack
void display_stack()
{
    struct node *temp;

    temp = top;

    if(top == NULL)
    {
        printf("Stack is empty!\n");
        return;
    }

    printf("Stack: ");

    while(temp != NULL)
    {
        printf("%d -> ", temp->info);
        temp = temp->link;
    }

    printf("NULL\n");
}

// Enqueue operation
void enqueue()
{
    struct node *newnode;

    newnode = (struct node *)malloc(sizeof(struct node));

    printf("Enter data: ");
    scanf("%d", &newnode->info);

    newnode->link = NULL;

    if(front == NULL)
    {
        front = newnode;
        rear = newnode;
    }
    else
    {
        rear->link = newnode;
        rear = newnode;
    }

    printf("Element inserted successfully!\n");
}

// Dequeue operation
void dequeue()
{
    struct node *temp;

    if(front == NULL)
    {
        printf("Queue Underflow!\n");
        return;
    }

    temp = front;

    printf("Deleted element: %d\n", temp->info);

    front = front->link;

    if(front == NULL)
        rear = NULL;

    free(temp);
}

// Display queue
void display_queue()
{
    struct node *temp;

    temp = front;

    if(front == NULL)
    {
        printf("Queue is empty!\n");
        return;
    }

    printf("Queue: ");

    while(temp != NULL)
    {
        printf("%d -> ", temp->info);
        temp = temp->link;
    }

    printf("NULL\n");
}

int main()
{
    int choice, ch;

    do
    {
        printf("\n Make a Choice ");
        printf("\n1. Stack Operations");
        printf("\n2. Queue Operations");
        printf("\n3. Exit");

        printf("\nEnter choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                do
                {
                    printf("\n STACK OPERATIONS ");
                    printf("\n1. Push");
                    printf("\n2. Pop");
                    printf("\n3. Display");
                    printf("\n4. Back to Main Menu");

                    printf("\nEnter choice: ");
                    scanf("%d", &ch);

                    switch(ch)
                    {
                        case 1:
                            push();
                            break;

                        case 2:
                            pop();
                            break;

                        case 3:
                            display_stack();
                            break;

                        case 4:
                            break;

                        default:
                            printf("Invalid choice!\n");
                    }

                } while(ch != 4);

                break;

            case 2:
                do
                {
                    printf("\n QUEUE OPERATIONS ");
                    printf("\n1. Enqueue");
                    printf("\n2. Dequeue");
                    printf("\n3. Display");
                    printf("\n4. Back to Main Menu");

                    printf("\nEnter choice: ");
                    scanf("%d", &ch);

                    switch(ch)
                    {
                        case 1:
                            enqueue();
                            break;

                        case 2:
                            dequeue();
                            break;

                        case 3:
                            display_queue();
                            break;

                        case 4:
                            break;

                        default:
                            printf("Invalid choice!\n");
                    }

                } while(ch != 4);

                break;

            case 3:
                break;

            default:
                printf("Invalid choice!\n");
        }

    } while(choice != 3);

    return 0;
}

