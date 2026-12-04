
/*
Name: Pragni Shah
Batch: F1
Roll No: IT-083
*/
#include <stdio.h>

int main()
{
    FILE *fp;
    int n, i, x, sum = 0;
    float avg;

    printf("Enter number of integers: ");
    scanf("%d", &n);

    fp = fopen("numbers.txt", "w");

    printf("Enter integers:\n");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &x);
        fprintf(fp, "%d ", x);
    }

    fclose(fp);

    fp = fopen("numbers.txt", "r");

    for(i = 0; i < n; i++)
    {
        fscanf(fp, "%d", &x);
        sum += x;
    }

    fclose(fp);

    avg = (float)sum / n;

    printf("Average = %.2f", avg);

    return 0;
}
