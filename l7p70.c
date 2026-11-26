#include<stdio.h>
void vowel(int c);
int main()
{
    char a;
    printf("enter chararcter ");
    scanf("%c",&a);
    vowel(a);
    return 0;
}
void vowel(int c)
{
    if(c==65||c==69||c==73||c==79||c==85||c==97||c==101||c==105||c==111||c==117)
    {
        printf("character is vowel"); 
    }
    else 
    {
        printf("character is not vowel");
    }
}