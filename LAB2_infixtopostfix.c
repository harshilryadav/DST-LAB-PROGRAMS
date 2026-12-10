#include<stdio.h>
#include<stdlib.h>
#define N 100
char os[N];
int top=-1;
void push(char x)
{
    if(top==N-1)
    {
        printf("StackOverflow");
    }
    else
    {
        top++;
        os[top]=x;
    }
}
char pop()
{
    if(top==-1)
    {
        printf("StackUnderflow");
        return '\0';
    }
    else
    {
        char popped=os[top];
        top--;
        return popped;
    }
}
int precedence(char op)
{
    if (op=='+' || op=='-')
    {
        return 1;
    }
    else if (op=='*' || op=='/')
    {
        return 2;
    }
    else
    {
        return 0;
    }
}
int main()
{
    char ie[N];
    int n;
    printf("Enter the number of elements in the infix expression: ");
    scanf("%d",&n);
    printf("Enter the parenthesized infix expression: ");
    for(int i=0;i<n;i++)
    {
        scanf(" %c",&ie[i]);
    }
    printf("The entered Infix Expression: ");
    for(int i=0;i<n;i++)
    {
        printf("%c",ie[i]);
    }
    printf("\nPostfix Expression: ");
    for(int i=0;i<n;i++)
    {
        if(ie[i]!='+' && ie[i]!='-' && ie[i]!='*' && ie[i]!='/' && ie[i]!='(' && ie[i]!=')')
        {
            printf("%c",ie[i]);
        }
        else if(ie[i]=='(')
        {
            push(ie[i]);
        }
        else if(ie[i]==')')
        {
            while(top!=-1 && os[top]!='(')
            {
                printf("%c",pop());
            }
            pop();
        }
        else
        {
            while(top!=-1 && os[top]!='(' && precedence(os[top])>=precedence(ie[i]))
            {
                printf("%c",pop());
            }
            push(ie[i]);
        }
    }
    while(top!=-1)
    {
        printf("%c",pop());
    }
    return 0;
}
