
/*
Name: Pragni Shah
Batch: F1
Roll No: IT-083
*/

#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main()
{
    char s[100];
    int i, count;

    printf("Enter a string: ");
    scanf("%99s", s);

    count = strlen(s);

    for(i=0; s[i]!='\0'; i++)
    {
        if(islower((unsigned char)s[i]))
            s[i] = toupper((unsigned char)s[i]);
        else if(isupper((unsigned char)s[i]))
            s[i] = tolower((unsigned char)s[i]);
    }

    printf("Converted string = %s\n", s);
    printf("Number of characters = %d\n", count);

    return 0;
}
