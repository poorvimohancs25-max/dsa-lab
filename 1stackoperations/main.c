
#include <stdio.h>
#include <stdlib.h>

#define MAX 5

int stack[MAX];
int top = -1;

void push()
{
    int item;

    if (top == MAX - 1)
    {
        printf("\nStack Overflow!\n");
    }
    else
    {
        printf("Enter the element to push: ");
        scanf("%d", &item);

        top++;
        stack[top] = item;

        printf("%d is pushed into the stack.\n", item);
    }
}


void pop()
{
    if (top == -1)
    {
        printf("\nStack Underflow!\n");
    }
    else
    {
        printf("Deleted element is: %d\n", stack[top]);
        top--;
    }
}

void display()
{
    int i;

    if (top == -1)
    {
        printf("\nStack is Empty!\n");
    }
    else
    {
        printf("\nStack elements are:\n");

        for (i = top; i >= 0; i--)
        {
            printf("%d\n", stack[i]);
        }
    }
}


int main()
{
    int choice;
    printf("\n----- STACK OPERATIONS -----\n");
        printf("1. PUSH\n");
        printf("2. POP\n");
        printf("3. DISPLAY\n");
        printf("4. EXIT\n");

    while (1)
    {


        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                push();
                break;

            case 2:
                pop();
                break;

            case 3:
                display();
                break;

            case 4:
                exit(0);

            default:
                printf("Invalid Choice!\n");
        }
    }

    return 0;
}
