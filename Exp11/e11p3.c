
/*
Name: Pragni Shah
Batch: F1
Roll No: IT-083
*/
#include <stdio.h>

int main()
{
    int a[3][3], b[3][3], c[3][3];
    int *p1 = &a[0][0];
    int *p2 = &b[0][0];
    int *p3 = &c[0][0];
    int i, j;

    printf("Enter first matrix:\n");
    for(i = 0; i < 9; i++)
        scanf("%d", p1 + i);

    printf("Enter second matrix:\n");
    for(i = 0; i < 9; i++)
        scanf("%d", p2 + i);

    for(i = 0; i < 3; i++)
        for(j = 0; j < 3; j++)
            *(p3 + i * 3 + j) =
            *(p1 + i * 3 + j) + *(p2 + i * 3 + j);

    printf("Sum matrix:\n");
    for(i = 0; i < 3; i++)
    {
        for(j = 0; j < 3; j++)
            printf("%d ", c[i][j]);
        printf("\n");
    }

    return 0;
}
