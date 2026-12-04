
/*
Name: Pragni Shah
Batch: F1
Roll No: IT-083
*/

#include <stdio.h>
#include <string.h>

int main()
{
    char s[100];
    int i, len, flag=1;

    printf("Enter a string: ");
    scanf("%99s", s);

    len = strlen(s);

    for(i=0; i<len/2; i++)
    {
        if(s[i] != s[len-1-i])
        {
            flag=0;
            break;
        }
    }

    if(flag)
        printf("String is palindrome\n");
    else
        printf("String is not palindrome\n");

    return 0;
}
