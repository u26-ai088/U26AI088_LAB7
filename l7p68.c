#include<stdio.h>
void printbook(char name[],int price,char author[],int id);
int main()
{
    char name[20];
    int price;
    char author[20];
    int id;
    printf("enter book name : ");
    scanf("%s",&name);
    printf("enter author name : ");
    scanf("%s",&author);
    printf("enter book id : ");
    scanf("%d",&id);
    printf("enter book price : ");
    scanf("%d",&price);
    printbook(name,price,author,id);
}
void printbook(char name[],int price,char author[],int id)
{
    printf("\nbook's detail :\n");
    printf("book's name : %s\n",name);
    printf("book's author name  : %s\n",author);
    printf("book id : %d\n",id);
    printf("book price: %d\n",price);
}