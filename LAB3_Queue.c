#include<stdio.h>
#include<stdlib.h>
#define N 100
int queue[N];
int f=-1;
int r=-1;
void enqueue(int e)
{
    if(r==N-1)
    {
        printf("Queue OverFlow");
    }
    else
    {
        if (f==-1)
        {
            f=0;
        }
        r++;
        queue[r]=e;
    }
}
void dequeue()
{
    if(f==-1 || f>r)
    {
        printf("Queue empty");
    }
    else
    {
        printf("The removed element is %d ",queue[f]);
        f++;
    }
    if(f>r)
    {
        f=r=-1; //reset pointers if queue is completely empty
    }
}
void display()
{
    if(f==-1 || f>r)
    {
        printf("Queue Empty");
    }
    else
    {
        for(int i=f;i<=r;i++)
        {
            printf(" %d ",queue[i]);
        }
    }
}
int main()
{
    int ch;
    int element;
    while(1)
    {
        printf("\n*** QUEUE OPERATIONS MENU ***\n");
        printf("1. Enqueue\n");
        printf("2. Dequeue\n");
        printf("3. Display\n");
        printf("4. Exit\n");
        printf("Enter your choice (1-4): ");
        scanf("%d", &ch);
        switch(ch)
        {
            case 1:
                printf("Enter the element");
                scanf("%d",&element);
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
                printf("Invalid Choice!");
        }
    }
    return 0;
}
