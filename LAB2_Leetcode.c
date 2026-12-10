#include<stdio.h>
#include<stdlib.h>
#define N 100
int stack[N];
int top=-1;
void push(char x)
{
    if (top==N-1)
    {
        printf("StackOverflow");
    }
    else
    {
        top++;
        stack[top]=x;
    }
}
char pop()
{
    if (top==-1)
    {
        printf("StackUnderflow");
    }
    else
    {
        char popped=stack[top];
        top--;
        return popped;
    }
}
void display()
{
    if (top==-1)
    {
        printf("Stack empty");
    }
    else
    {
        for(int i=0;i<=top;i++)
        {
            printf("%c",stack[i]);
        }
    }
}
int main()
{
    char s[N];
    int index=0;
    char ch ='\0';
    int len=0;
    printf("Enter string ");
    scanf("%s",s);
    printf("Enter character ");
    scanf(" %c",&ch);
    while (s[index]!=ch)
    {
        index=index+1;
    }
    while (s[len]!='\0')
    {
        len=len+1;
    }
    if(index!=len)
    {
        for(int i=index;i>=0;i--)
        {
            push(s[i]);
        }
        for(int i=index+1;i<len;i++)
        {
            push(s[i]);
        }

        display();
    }
    else
    {
        printf("%s",s);
    }
    return 0;
}