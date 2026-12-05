//Q1. Read and display members of Union (Book details)
#include <stdio.h>

union book
{
    int isbn;
    char title[30];
    float price;
};

int main()
{
    union book b;

    printf("Enter ISBN: ");
    scanf("%d",&b.isbn);
    printf("ISBN = %d\n",b.isbn);

    printf("Enter Title: ");
    scanf("%s",b.title);
    printf("Title = %s\n",b.title);

    printf("Enter Price: ");
    scanf("%f",&b.price);
    printf("Price = %.2f",b.price);

    return 0;
}
