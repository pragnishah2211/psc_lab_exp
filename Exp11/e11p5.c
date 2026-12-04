
/*
Name: Pragni Shah
Batch: F1
Roll No: IT-083
*/
#include <stdio.h>

int main()
{
    int a[10][10], *p;
    int n, i, j, flag = 1;

    printf("Enter order of matrix: ");
    scanf("%d", &n);

    p = &a[0][0];

    printf("Enter matrix:\n");
    for(i = 0; i < n * n; i++)
        scanf("%d", p + i);

    for(i = 0; i < n; i++)
        for(j = 0; j < n; j++)
            if(*(p + i * n + j) != *(p + j * n + i))
                flag = 0;

    if(flag)
        printf("Matrix is symmetric");
    else
        printf("Matrix is not symmetric");

    return 0;
}
