
/*
Name: Pragni Shah
Batch: F1
Roll No: IT-083
*/

#include <stdio.h>

int main()
{
    int n, i, flag=1;

    printf("Enter a number: ");
    scanf("%d", &n);

    if(n < 2)
        flag = 0;

    for(i=2; i*i<=n; i++)
    {
        if(n % i == 0)
        {
            flag = 0;
            break;
        }
    }

    if(flag == 1)
        printf("Prime number\n");
    else
        printf("Not a prime number\n");

    return 0;
}
