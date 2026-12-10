#include<stdio.h>
#include<stdlib.h>
#define N 5
int stack[N];
int top=-1;
void push()
{
    int item;
    printf("Enter the item you want to push");
    scanf("%d",&item);
    if(top==N-1)
    {
        printf("Stack Overflow");
    }
    else
    {
        top++;
        stack[top]=item;
    }
}
void pop()
{
    if(top==-1)
    {
        printf("Stack Underflow");
    }
    else
    {
        printf("The removed item is %d",stack[top]);
        top--;
    }
}
void peek()
{
    if(top==-1)
    {
        printf("Stack Underflow");
    }
    else
    {
        printf("The item at the top is %d",stack[top]);
    }
}
void display()
{
    if(top==-1)
    {
        printf("Stack is empty");
    }
    else
    {
        for(int i=top;i>-1;i--)
        {
            printf(" %d ",stack[i]);
        }
    }
}
int main()
{
    int ch;
    while(1)
    {
        printf("\n*** STACK OPERATIONS MENU ***\n");
        printf("1. Push\n");
        printf("2. Pop\n");
        printf("3. Peek\n");
        printf("4. Display\n");
        printf("5. Exit\n");
        printf("Enter your choice (1-5): ");
        scanf("%d", &ch);
        switch(ch)
        {
        case 1:
            push();
            break;
        case 2:
            pop();
            break;
        case 3:
            peek();
            break;
        case 4:
            display();
            break;
        case 5:
            exit(0);
        default:
            printf("Invalid Choice!");
        }
    }
    return 0;
}
