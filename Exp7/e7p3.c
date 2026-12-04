
/*
Name: Pragni Shah
Batch: F1
Roll No: IT-083
*/
#include <stdio.h>

float amount(float p, float r, int n)
{
    float total = p;
    int i;

    for(i = 1; i <= n; i++)
        total = total * (1 + r);

    return total;
}

int main()
{
    float p, r, total;
    int n;

    printf("Enter principal, rate and period: ");
    scanf("%f %f %d", &p, &r, &n);

    total = amount(p, r, n);
    printf("Total amount = %.2f", total);

    return 0;
}
