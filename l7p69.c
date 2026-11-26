#include <stdio.h>
struct Book 
{
    char title[100];
    char author[100];
    int pages;
    float price;
};
void readBook(struct Book *b)
{
    printf("Enter book title: ");
    scanf(" %s",b->title);
    printf("Enter author name: ");
    scanf(" %s",b->author);
    printf("Enter number of pages: ");
    scanf("%d", &b->pages);
    printf("Enter price: ");
    scanf("%f", &b->price);
}
void displayBook(const struct Book *b)
{
    printf("\nBook Details\n");
    printf("Title  : %s\n", b->title);
    printf("Author : %s\n", b->author);
    printf("Pages  : %d\n", b->pages);
    printf("Price  : %.2f\n", b->price);
}
int main()
{
    struct Book myBook;
    readBook(&myBook);
    displayBook(&myBook); 
    return 0;
}