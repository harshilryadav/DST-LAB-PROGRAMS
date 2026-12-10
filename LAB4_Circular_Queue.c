#include <stdio.h>
#include <stdlib.h>
#define N 5
int cqueue[N];
int f = -1;
int r = -1;
void enqueue(int e)
{
    if ((r + 1) % N == f)
    {
        printf("Queue OverFlow");
    }
    else
    {
        if (f == -1)
        {
            f = 0;
        }
        r = (r + 1) % N;
        cqueue[r] = e;
    }
}
void dequeue()
{
    if (f == -1)
    {
        printf("Queue Empty");
    }
    else
    {
        printf("The removed element is %d ",cqueue[f]);
        if (f == r)
        {
            f = r = -1;
        }
        else
        {
            f = (f + 1) % N;
        }
    }
}
void display()
{
    if (f == -1)
    {
        printf("Queue Empty");
    }
    else
    {
        int i;
        for(i=f;i!=r;i=(i+1)%N)
        {
            printf(" %d ",cqueue[i]);
        }
        printf(" %d ",cqueue[i]);
    }
}
int main()
{
    int ch, element;
    while (1)
    {
        printf("\n1. Enqueue\n");
        printf("2. Dequeue\n");
        printf("3. Display\n");
        printf("4. Exit\n");
        printf("Enter your choice (1-4): ");
        scanf("%d", &ch);
        switch (ch)
        {
            case 1:
                printf("Enter the element: ");
                scanf("%d", &element);
                enqueue(element);
                break;
            case 2:
                dequeue();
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
