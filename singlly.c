
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *start = NULL;

void create_SLL()
{
    struct node *nn, *cur;
    int choice;

    do
    {
        nn = (struct node *)malloc(sizeof(struct node));

        if (nn == NULL)
        {
            printf("Memory allocation failed\n");
            return;
        }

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
    } while (choice == 1);
}

void display()
{
    struct node *temp = start;

    if (start == NULL)
    {
        printf("List is empty\n");
        return;
    }

    printf("Singly Linked List: ");

    while (temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}


void insertion_SLL_beg()
{
    struct node *nn;

    nn = (struct node *)malloc(sizeof(struct node));

    if (nn == NULL)
    {
        printf("Memory allocation failed\n");
        return;
    }

    printf("Enter the data: ");
    scanf("%d", &nn->data);

    nn->next = start;
    start = nn;

    printf("Node inserted at the beginning\n");
}

void insertion_SLL_end()
{
    struct node *nn, *cur;

    nn = (struct node *)malloc(sizeof(struct node));

    if (nn == NULL)
    {
        printf("Memory allocation failed\n");
        return;
    }

    printf("Enter the data: ");
    scanf("%d", &nn->data);

    nn->next = NULL;

    if (start == NULL)
    {
        start = nn;
    }
    else
    {
        cur = start;

        while (cur->next != NULL)
        {
            cur = cur->next;
        }

        cur->next = nn;
    }

    printf("Node inserted at the end\n");
}


void deletion_SLL_beg()
{
    struct node *temp;

    if (start == NULL)
    {
        printf("List is empty\n");
        return;
    }

    temp = start;
    start = start->next;
    free(temp);

    printf("First node deleted\n");
}

void deletion_SLL_end()
{
    struct node *temp, *cur;

    if (start == NULL)
    {
        printf("List is empty\n");
        return;
    }

    if (start->next == NULL)
    {
        free(start);
        start = NULL;
    }
    else
    {
        temp = start;

        while (temp->next != NULL)
        {
            cur = temp;
            temp = temp->next;
        }

        cur->next = NULL;
        free(temp);
    }

    printf("Last node deleted\n");
}


void menu()
{
    int choice;

    do
    {
        printf("\nSINGLY LINKED LIST\n");
        printf("1. Create SLL\n");
        printf("2. Display SLL\n");
        printf("3. Insertion at Beginning\n");
        printf("4. Insertion at End\n");
        printf("5. Deletion at Beginning\n");
        printf("6. Deletion at End\n");
        printf("7. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                create_SLL();
                break;

            case 2:
                display();
                break;

            case 3:
                insertion_SLL_beg();
                break;

            case 4:
                insertion_SLL_end();
                break;

            case 5:
                deletion_SLL_beg();
                break;

            case 6:
                deletion_SLL_end();
                break;

            case 7:
                printf("Program is exiting\n");
                break;

            default:
                printf("Invalid choice\n");
        }

    } while (choice != 7);
}

int main()
{
    menu();
    return 0;
}
