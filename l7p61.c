#include<stdio.h>
int palin(int a);
int main()
{
    int num;
    printf("enter number : ");
    scanf("%d",&num);
    int i= palin(num);
    if(i==1)
        printf("number %d is palindrom ",num);
    else 
        printf("number %d is not palindrom ",num);
}
int palin(int a)
{
    int sum=0;
    for(int i=a;i>0;i=i/10)
    {
        int j=i%10;
        sum = sum*10+j;
    }
    if(a==sum)
        return 1;
    else   
        return 0;
}