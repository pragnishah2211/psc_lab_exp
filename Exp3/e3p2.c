
/*
Name: Pragni Shah
Batch: F1
Roll No: IT-083
*/

#include <stdio.h>

int main()
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    if(n > 0)
        printf("Positive number\n");
    else if(n < 0)
        printf("Negative number\n");
    else
        printf("Zero\n");

    return 0;
}
