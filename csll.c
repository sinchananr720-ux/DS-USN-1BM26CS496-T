#include<stdio.h>
#include<stdlib.h>
struct node
{
    int data;
     struct node * next;
};
struct node * start = NULL;
struct node * cur = NULL;

void create_CSLL()
{
    struct node *nn;
    int ch;

    do
    {
        nn = (struct node*)malloc(1*sizeof(struct node));
        nn->next = NULL;

        printf("Enter the data\n");
        scanf("%d", &nn->data);

        if(start == NULL)
        {
            start = nn;
            cur = nn;
            start->next=start;
        }
        else
        {
            cur->next = nn;
            cur = nn;
            cur->next=start;
        }

    }while(ch == 1);
}

void display()
{
    struct node *temp = start;

    if (start == NULL)
    {
        printf("List is empty\n");
        return;
    }

    printf("CSLL: ");

    while (temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

void insertion_CSLL_beg()
{
    struct node*nn;
    nn=(struct node*)malloc(1*sizeof(struct node));
    nn->next=NULL;

    printf("enter the data\n");
    scanf("%d",& nn->data);
    if(start==NULL)
    {
        start=nn;
        cur=nn;
    }
    else
    {
        nn->next=start;
        start=nn;
        cur->next=start;
    }
}

void insertion_CSLL_end()
{
    struct node*nn;
    nn=(struct node*)malloc(1*sizeof(struct node));
    nn->next=NULL;
    printf("Enter the data\n");
    scanf("%d",& nn->data);
    if(start==NULL)
    {
        start=nn;
        cur=nn;
    }
    else
    {
        cur->next=nn;
        cur=nn;
        cur->next=start;
    }
}

void deletion_CSLL_beg()
{
    struct node*temp=start;
    if(start==NULL)
    {
        printf("list is empty");
        return;
    }
    else
    {
        start=start->next;
        cur->next=start;
        free(temp);
    }
}

void deletion_CSLL_end()
{
    struct node*temp=start;
    if(start==NULL)
    {
        printf("list is empty");
        return;
    }
    else
    {
        cur=temp;
        temp=temp->next;
        cur->next=start;
        free(temp);
    }
}

void menu()
{
    int ch;

    do
    {
        printf("\nCIRCULAR SINGLY LINKED LIST\n");
        printf("1. Create CSLL\n");
        printf("2. Display DLL\n");
        printf("3. Insertion at Beginning\n");
        printf("4. Insertion at End\n");
        printf("5. Deletion at Beginning\n");
        printf("6. Deletion at End\n");
        printf("7. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &ch);

        switch (ch)
        {
            case 1:
                create_CSLL();
                break;

            case 2:
                display();
                break;

            case 3:
                insertion_CSLL_beg();
                break;

            case 4:
                insertion_CSLL_end();
                break;

            case 5:
                deletion_CSLL_beg();
                break;
            case 6:
                deletion_CSLL_end();
                break;
            case 7:
                printf("Program is exiting\n");
                break;

            default:
                printf("Invalid choice\n");
        }

    } while (ch != 7);
}

int main()
{
    menu();
    return 0;
}


