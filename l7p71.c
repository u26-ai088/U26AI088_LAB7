#include<stdio.h>
int size(char st[]);
int main()
{
    char st[30];
    printf("enter string : ");
    gets(st);
    size(st);
}
int size(char st[])
{
    puts(st);
    int count=0;
    while(st[count]!='\0')
    {
        count++;
    }
    printf("lenght of string = %d",count);
}