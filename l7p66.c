#include<stdio.h>
int factorial(int num);
int main()
{
    int n,r;
    printf("enter n and r = ");
    scanf("%d%d",&n,&r);
    if(n>=r && n>0 && r>0)
    {
        printf("ncr = %d",factorial(n)/(factorial(r)*factorial(n-r)));
    }
    else 
    {
        printf("enter proper values ");
    }
}
int factorial(int num)
{
    int f=1,i=1;
    while(i<=num)
    {
        f=f*i;
        i++;
    }
    return f;
}