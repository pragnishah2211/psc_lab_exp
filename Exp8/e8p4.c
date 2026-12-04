
/*
Name: Pragni Shah
Batch: F1
Roll No: IT-083
*/
#include <stdio.h>
#include <string.h>

void copylast(char s1[], char s2[])
{
    int len = strlen(s2);
    int i;

    if(len >= 3)
    {
        for(i = len - 3; i < len; i++)
        {
            s1[strlen(s1)] = s2[i];
            s1[strlen(s1)] = '\0';
        }
    }
    else
    {
        for(i = 0; i < len; i++)
        {
            s1[strlen(s1)] = s2[i];
            s1[strlen(s1)] = '\0';
        }
    }
}

int main()
{
    char s1[200], s2[100];

    printf("Enter first string: ");
    scanf("%99s", s1);

    printf("Enter second string: ");
    scanf("%99s", s2);

    copylast(s1, s2);

    printf("Result = %s", s1);

    return 0;
}
