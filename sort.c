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


    for (cur = start; cur != NULL; cur = cur->next)
    {
        temp = start;

        while (temp->next != NULL)
        {
            if (temp->data > temp->next->data)
            {
                t = temp->data;
                temp->data = temp->next->data;
                temp->next->data = t;
            }

            temp = temp->next;
        }
    }

    printf("\nSorted Linked List: ");

    cur = start;

    while (cur != NULL)
    {
        printf("%d -> ", cur->data);
        cur = cur->next;
    }

    printf("NULL");

    return 0;
}

