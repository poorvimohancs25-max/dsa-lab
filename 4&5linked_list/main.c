#include <stdio.h>
#include <stdlib.h>


 struct node
{
int info;
struct node *link;
};

struct node *start = NULL;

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

 void insert_first()
 {
     struct node *newnode;

     newnode=(struct node*)malloc(sizeof(struct node));

     printf("Enter the data: \n");
     scanf("%d",&newnode->info);

     if(start==NULL)
     {
         start=newnode;
     }
     else{
        newnode->link=start;
        start=newnode;
     }
 }

void insert_end()
{
    struct node *newnode, *temp;

    newnode = (struct node*)malloc(sizeof(struct node));

    printf("Enter the data: \n");
    scanf("%d", &newnode->info);

    newnode->link = NULL;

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
    }
}

 void insert_pos()
 {
     struct node *newnode,*temp;
     int i,pos;

     printf("Enter the position: \n");
     scanf("%d",&pos);
     newnode = (struct node*)malloc(sizeof(struct node));

     if(pos==1)
     {
         insert_first();
         return;
     }

     temp=start;

     for(i=1;i<pos-1 && temp!=NULL;i++)
     {
         temp=temp->link;
     }

     printf("Enter the data: \n");
     scanf("%d",&newnode->info);

     newnode->link=temp->link;
     temp->link=newnode;
 }



 void delete_first()
 {
     struct node *temp;

     if(start==NULL)
     {
         printf("Linked list empty");
         return;
     }

     temp=start;
     start=start->link;
     free(temp);
 }


void delete_end()
{
    struct node *prev, *temp;

    if(start == NULL)
    {
        printf("Linked list empty\n");
        return;
    }

    if(start->link == NULL)
    {
        free(start);
        start = NULL;
        return;
    }

    temp = start;

    while(temp->link != NULL)
    {
        prev = temp;
        temp = temp->link;
    }

    prev->link = NULL;
    free(temp);
}

void delete_pos()
{
    struct node *temp, *prev;
    int pos, i;

    printf("Enter the position to delete: \n");
    scanf("%d", &pos);

    if(start == NULL)
    {
        printf("Linked list empty\n");
        return;
    }

    if(pos == 1)
    {
        delete_first();
        return;
    }

    temp = start;

    for(i = 1; i < pos && temp != NULL; i++)
    {
        prev = temp;
        temp = temp->link;
    }

    if(temp == NULL)
    {
        printf("Invalid position\n");
        return;
    }

    prev->link = temp->link;
    free(temp);
}

  void display()
 {
     struct node *temp;
     temp=start;

     if(start==NULL)
     {
         printf("Linked list empty \n");
         return ;
     }

     while(temp!=NULL)
     {
         printf("%d  ",temp->info);
         temp=temp->link;

     }
 }

 int main()
 {
     create();
     int ch;

     do
     {
         printf(" \nChoice 1-Insert First 2-Insert End 3-Insert at pos 4-Delete First 5-Delete End 6-Delete at pos 7-Display 8-Exit \n");
         scanf("%d",&ch);

         switch(ch)
         {
             case 1:insert_first();
             break;

             case 2:insert_end();
             break;

             case 3: insert_pos();
             break;

             case 4: delete_first();
             break;

             case 5:delete_end();
             break;

             case 6:delete_pos();
             break;

             case 7:display();
             break;

             default:printf("Invalid Choice \n");
         }
     }while(ch!=8);
 }


