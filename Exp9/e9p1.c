
/*
Name: Pragni Shah
Batch: F1
Roll No: IT-083
*/
#include <stdio.h>

struct Student
{
    int id;
    char name[30];
    int m1, m2, m3, total;
};

int main()
{
    struct Student s[10];
    int i, max = 0;

    for(i = 0; i < 10; i++)
    {
        printf("Enter id, name and 3 marks: ");
        scanf("%d %29s %d %d %d",
              &s[i].id, s[i].name,
              &s[i].m1, &s[i].m2, &s[i].m3);

        s[i].total = s[i].m1 + s[i].m2 + s[i].m3;

        if(s[i].total > s[max].total || i == 0)
            max = i;
    }

    printf("\nID\tName\tM1\tM2\tM3\tTotal\n");

    for(i = 0; i < 10; i++)
        printf("%d\t%s\t%d\t%d\t%d\t%d\n",
               s[i].id, s[i].name,
               s[i].m1, s[i].m2, s[i].m3,
               s[i].total);

    printf("\nHighest scorer: %s\n", s[max].name);
    printf("ID: %d Total: %d", s[max].id, s[max].total);

    return 0;
}
