
/*
Name: Pragni Shah
Batch: F1
Roll No: IT-083
*/
#include <stdio.h>

union Person
{
    int birthyear;
    int age;
};

int main()
{
    char name[10][30];
    union Person p[10];
    int i, year = 2026;

    for(i = 0; i < 10; i++)
    {
        printf("Enter name and birth year: ");
        scanf("%29s %d", name[i], &p[i].birthyear);
    }

    printf("\nPerson details:\n");

    for(i = 0; i < 10; i++)
    {
        p[i].age = year - p[i].birthyear;

        printf("%s: ", name[i]);

        if(p[i].age <= 18)
            printf("Child, age %d\n", p[i].age);
        else if(p[i].age > 60)
            printf("old person\n");
        else
            printf("Age %d years\n", p[i].age);
    }

    return 0;
}
