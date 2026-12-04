
/* Name: Pragni Shah
Batch: F1
Roll no: IT-083
*/

#include <stdio.h>

int main()
{
    FILE *fp;
    char ch;

    fp = fopen("data.txt", "w");

    if (fp == NULL)
    {
        printf("File cannot be opened.\n");
        return 1;
    }

    printf("Enter characters (press # to stop):\n");

    while ((ch = getchar()) != '#')
    {
        fputc(ch, fp);
    }

    fclose(fp);

    fp = fopen("data.txt", "r");

    if (fp == NULL)
    {
        printf("File cannot be opened.\n");
        return 1;
    }

    printf("\nContent of file:\n");

    while ((ch = fgetc(fp)) != EOF)
    {
        putchar(ch);
    }

    fclose(fp);

    return 0;
}
