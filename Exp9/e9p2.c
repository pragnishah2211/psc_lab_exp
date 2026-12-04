
/*
Name: Pragni Shah
Batch: F1
Roll No: IT-083
*/
#include <stdio.h>

struct Product
{
    int id;
    char name[30];
    float price;
};

int main()
{
    struct Product p[3];
    int i, search, found = 0;

    for(i = 0; i < 3; i++)
    {
        printf("Enter product id, name and price: ");
        scanf("%d %29s %f", &p[i].id, p[i].name, &p[i].price);
    }

    printf("Enter ID to search: ");
    scanf("%d", &search);

    for(i = 0; i < 3; i++)
    {
        if(p[i].id == search)
        {
            printf("Name: %s\n", p[i].name);
            printf("Price: %.2f", p[i].price);
            found = 1;
            break;
        }
    }

    if(found == 0)
        printf("Product not found");

    return 0;
}
