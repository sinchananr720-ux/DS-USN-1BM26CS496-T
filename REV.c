#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

int main()
{
    struct node *start = NULL, *cur, *temp, *nn;
    struct node *prev = NULL;
    int n, i = 0, t;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    while (i < n)
    {
        nn = (struct node *)malloc(sizeof(struct node));

        printf("Enter the data: ");
        scanf("%d", &nn->data);

        nn->next = NULL;

        if (start == NULL)
        {
            start = nn;
            cur = nn;
        }
        else
        {
            cur->next = nn;
            cur = nn;
        }

        i++;
    }
    cur=start;
    while(cur!=NULL)
    {
        temp=cur->next;
        cur->next=prev;
        prev=cur;
        cur=temp;
    }
    start=prev;

    printf("\n Reversed Linked List.");

    cur = start;

    while (cur != NULL)
    {
        printf("%d -> ", cur->data);
        cur = cur->next;
    }

    printf("NULL");

    return 0;
}


