
/*
Name: Pragni Shah
Batch: F1
Roll No: IT-083
*/
#include <stdio.h>

union Book
{
    char isbn[20];
    char title[50];
    float price;
};

int main()
{
    union Book b;

    printf("Enter ISBN: ");
    scanf("%19s", b.isbn);
    printf("ISBN: %s\n", b.isbn);

    printf("Enter title: ");
    scanf("%49s", b.title);
    printf("Title: %s\n", b.title);

    printf("Enter price: ");
    scanf("%f", &b.price);
    printf("Price: %.2f\n", b.price);

    return 0;
}
