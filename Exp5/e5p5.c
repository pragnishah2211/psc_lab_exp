
/*
Name: Pragni Shah
Batch: F1
Roll No: IT-083
*/

#include <stdio.h>

int main()
{
    int a[100], n, i, pos, value;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    for(i=0; i<n; i++)
        scanf("%d", &a[i]);

    printf("Enter index and value: ");
    scanf("%d%d", &pos, &value);

    if(pos < 0 || pos > n || n >= 100)
    {
        printf("Invalid position\n");
        return 0;
    }

    for(i=n; i>pos; i--)
        a[i] = a[i-1];

    a[pos] = value;
    n++;

    printf("Array after insertion:\n");

    for(i=0; i<n; i++)
        printf("%d ", a[i]);

    return 0;
}
