#include<stdio.h>
void swap(int a,int b);
int main()
{
    int x,y;
    printf("enter values x and y");
    scanf("%d%d",&x,&y);
    printf("before swap : ");
    printf("x= %d,y= %d",x,y);
    swap(x,y);
}
void swap(int a,int b)
{
    int tamp = a;
    a=b;
    b=tamp; 
    printf("\nafter swap : ");
    printf("x= %d,y= %d",a,b);
}