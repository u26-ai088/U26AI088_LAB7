#include<stdio.h>
void evenodd(int a);
int main()
{
    int n;
    printf("enter number ");
    scanf("%d",&n);
    evenodd(n);
}
void evenodd(int a)
{
    if(a%2==0)
    {
        printf("even number = %d",a);
    }
    else 
    {
        printf("odd number = %d",a);
    }
}