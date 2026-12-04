
/*
Name: Pragni Shah
Batch: F1
Roll No: IT-083
*/

#include <stdio.h>

int main()
{
    char s1[100], s2[100];
    int i=0, same=1;

    printf("Enter first string: ");
    scanf("%99s", s1);

    printf("Enter second string: ");
    scanf("%99s", s2);

    while(s1[i] != '\0' || s2[i] != '\0')
    {
        if(s1[i] != s2[i])
        {
            same = 0;
            break;
        }
        i++;
    }

    if(same)
        printf("Given strings are same\n");
    else
        printf("Given strings are not same\n");

    return 0;
}
