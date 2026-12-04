
/*
Name: Pragni Shah
Batch: F1
Roll No: IT-083
*/
#include <stdio.h>

struct Student
{
    char name[30];
    int id;
    float percentage;
};

int main()
{
    struct Student s[100], *p;
    int n, i, max = 0;

    printf("Enter number of students: ");
    scanf("%d", &n);

    p = s;

    for(i = 0; i < n; i++)
    {
        printf("Enter name, id and percentage: ");
        scanf("%29s %d %f",
              (p+i)->name, &(p+i)->id, &(p+i)->percentage);

        if((p+i)->percentage > (p+max)->percentage || i == 0)
            max = i;
    }

    printf("Highest percentage student:\n");
    printf("Name: %s\n", (p+max)->name);
    printf("ID: %d\n", (p+max)->id);
    printf("Percentage: %.2f", (p+max)->percentage);

    return 0;
}
