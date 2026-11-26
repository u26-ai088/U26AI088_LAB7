#include<stdio.h>
#include<math.h>
void armstrong(int a,int b);
int main()
{
    int num;
    printf("enter number : ");
    scanf("%d",&num);
    int count=0;
    for(int i=num;i>0;i=i/10)
    {
        count++;
    }
    armstrong(num,count);
}
void armstrong(int a,int b)
{
    int sum=0;
    for(int i=a;i>0;i=i/10)
    {
        int j=i%10;
        int x=round(pow(j,b));
        sum = sum+x;
    }
    if(sum==a)
        printf("number %d is armstrong ",a);
    else
        printf("number %d is not armstrong ",a);
}