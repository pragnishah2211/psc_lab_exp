
/*
Name: Pragni Shah
Batch: F1
Roll No: IT-083
*/
#include <stdio.h>

struct Item
{
    char name[30];
    float price;
    int quantity;
};

void update(struct Item *x, float p, int q)
{
    x->price = p;
    x->quantity = q;
}

int main()
{
    struct Item x;
    float newprice;
    int newquantity;

    printf("Enter item name, price and quantity: ");
    scanf("%29s %f %d", x.name, &x.price, &x.quantity);

    printf("Enter updated price and quantity: ");
    scanf("%f %d", &newprice, &newquantity);

    update(&x, newprice, newquantity);

    printf("\nUpdated item:\n");
    printf("Name: %s\n", x.name);
    printf("Price: %.2f\n", x.price);
    printf("Quantity: %d", x.quantity);

    return 0;
}
