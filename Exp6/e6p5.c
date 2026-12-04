
/*
Name: Pragni Shah
Batch: F1
Roll No: IT-083
*/

#include <stdio.h>
#include <string.h>

int main()
{
    char s[100], temp;
    int i, len;

    printf("Enter a string: ");
    scanf("%99s", s);

    len = strlen(s);

    for(i=0; i<len/2; i++)
    {
        temp = s[i];
        s[i] = s[len-1-i];
        s[len-1-i] = temp;
    }

    printf("Reverse string = %s\n", s);

    return 0;
}
