#include <stdio.h>
#define SIZE 3

int q[SIZE];
int f = -1, r = -1;

void enqueue()
{
    int i;

    if ((r+1)%SIZE==f)
        printf("Queue is full\n");
    else
    {
        printf("Enter the element: ");
        scanf("%d", &i);

        if (f == -1)
            f = 0;

        r=(r+1)% SIZE ;
        q[r] = i;
    }
}

void dequeue()
{
    if (f == -1)
        printf("Queue is empty\n");
    else
    {
        printf("Dequeued element = %d\n", q[f]);

        if (f == r)
            f = r = -1;
        else
            f=(f+1)% SIZE;
    }
}

void display()
{
    int j;

    if (f == -1)
        printf("Queue is empty\n");
    else
    {
        printf("Queue elements: ");
        j=f;
        while(1)
        {
            printf("%d ", q[j]);
            if(j==r)
                break;
            j=(j+1)% SIZE ;
        }

        printf("\n");
    }
}

int main()
{
    int ch;

    while (1)
    {
        printf("\n1. Enqueue\n");
        printf("2. Dequeue\n");
        printf("3. Display\n");
        printf("4. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &ch);

        switch (ch)
        {
            case 1:
                enqueue();
                break;

            case 2:
                dequeue();
                break;

            case 3:
                display();
                break;

            case 4:
                return 0;

            default:
                printf("Invalid choice\n");
        }
    }

    return 0;
}
