#include<stdio.h>
int fun(int a);
int main()
{
    int n;
    printf("enter argument : ");
    scanf("%d",&n);
    printf("return = %d",fun(n));
}
int fun(int a)
{
    int i;
    for(i=2;i*i<a;i++)
    {
        if(a%i==0)
        {
            return 0;
            break;
        }
    }
    if(a%i!=0)
    {
        return 1;
    }
}