#include<stdio.h>
int max(int a[]);
int s;
int main()
{
    printf("array size = ");
    scanf("%d",&s);
    int arr[s],i;
    printf("enter array elementes\n");
    for(i=0;i<s;i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("array elementes : ");
    for(i=0;i<s;i++)
    {
        printf("%4d",arr[i]);
    }
    printf("\nmaximum = %d",max(arr));
}
int max(int a[])
{
    int i,m=a[0];
    for(i=1;i<s;i++)
    {
        if(m<a[i])
        {
            m=a[i];
        }
    }
    return m;
}