#include <stdio.h>
#include <stdlib.h>


struct node
{

    char data;
    struct node *left,*right;
};

struct node * create(char value)
{
    struct node* newnode;
    newnode=(struct node*)malloc(sizeof(struct node));

    newnode->data=value;
    newnode->left=NULL;
    newnode->right=NULL;

    return newnode;
};

struct node * insert(struct node *root)
{
    int value;
    printf("Enter value");
    scanf("%d",&value);

    struct node *newnode=create(value);
    struct node *temp;
    temp=root;

    if(root==NULL)
    {
        root=newnode;
        return root ;
    }
    while(1)
    {
        if(newnode->data < temp->data)
        {
            if(temp->left==NULL)
            {
                temp->left=newnode;
                break;
            }
            else
            {
                temp=temp->left;
            }

        }
        else
        {
            if(temp->right==NULL)
            {
                temp->right=newnode;
                break;
            }
            else
            {
                temp=temp->right;
            }

        }
    }

    return root;

}

void preorder(struct node *root)
{
    if(root==NULL)
    {
        return;
    }

    printf("%d ",root->data);
    preorder(root->left);
    preorder(root->right);
}

void inorder(struct node *root)
{
    if(root==NULL)
    {
        return;
    }
    inorder(root->left);
    printf("%d ",root->data);
    inorder(root->right);
}

void postorder(struct node *root)
{
    if(root==NULL)
    {
        return;
    }
    postorder(root->left);
    postorder(root->right);
    printf("%d ",root->data);
}

int main()
{
    struct node *root = NULL;
    int n, i;

    printf("Enter no of nodes: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++)
    {
        root = insert(root);
    }

    printf("\nPreorder: ");
    preorder(root);

    printf("\nInorder: ");
    inorder(root);

    printf("\nPostorder: ");
    postorder(root);

    return 0;
}
