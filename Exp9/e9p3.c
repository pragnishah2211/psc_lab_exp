
/*
Name: Pragni Shah
Batch: F1
Roll No: IT-083
*/
#include <stdio.h>
#include <string.h>

struct Product
{
    int id;
    char name[30];
    float price;
};

int main()
{
    struct Product p[3], temp;
    int i, j;

    for(i = 0; i < 3; i++)
    {
        printf("Enter id, name and price: ");
        scanf("%d %29s %f", &p[i].id, p[i].name, &p[i].price);
    }

    for(i = 0; i < 2; i++)
    {
        for(j = 0; j < 2 - i; j++)
        {
            if(strcmp(p[j].name, p[j + 1].name) > 0)
            {
                temp = p[j];
                p[j] = p[j + 1];
                p[j + 1] = temp;
            }
        }
    }

    printf("\nProducts in alphabetical order:\n");

    for(i = 0; i < 3; i++)
        printf("%d %s %.2f\n", p[i].id, p[i].name, p[i].price);

    return 0;
}
