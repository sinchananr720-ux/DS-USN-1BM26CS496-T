
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

int main()
{
    struct node *h1 = NULL, *h2 = NULL;
    struct node *cur, *nn;
    int n, i = 0;

    printf("Enter number of nodes in first list: ");
    scanf("%d", &n);

    i = 0;

    while (i < n)
    {
        nn = (struct node *)malloc(sizeof(struct node));
        printf("Enter the data: ");
        scanf("%d", &nn->data);
        nn->next = NULL;
        if (h1 == NULL)
        {
            h1 = nn;
            cur = nn;
        }
        else
        {
            cur->next = nn;
            cur = nn;
        }

        i++;
    }

    printf("Enter number of nodes in second list: ");
    scanf("%d", &n);
    i = 0;

    while (i < n)
    {
        nn = (struct node *)malloc(sizeof(struct node));
        printf("Enter the data: ");
        scanf("%d", &nn->data);
        nn->next = NULL;
        if (h2 == NULL)
        {
            h2 = nn;
            cur = nn;
        }
        else
        {
            cur->next = nn;
            cur = nn;
        }

        i++;
    }

    if (h1 == NULL)
    {
        h1 = h2;
    }
    else
    {
        cur = h1;
        while (cur->next != NULL)
        {
            cur = cur->next;
        }

        cur->next = h2;
    }
    printf("\nConcatenated Linked List: ");
    cur = h1;
    while (cur != NULL)
    {
        printf("%d -> ", cur->data);
        cur = cur->next;
    }
    printf("NULL");
    return 0;
}
