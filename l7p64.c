#include<stdio.h>
void fibo(int n);
int main()
{
    int num;
    printf("enter number ");
    scanf("%d",&num);
    fibo(num);
}
void fibo(int n)
{
    int i=0,j=1,k,m=0;
    while(m<=n)
    {
        printf("%3d",i);
        k=i+j;
        i=j;
        j=k;
        m++;
    }
}