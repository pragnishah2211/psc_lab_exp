
/*
Name: Pragni Shah
Batch: F1
Roll No: IT-083
*/

#include <stdio.h>

int main()
{
    int ch;
    int blanks=0, tabs=0, newlines=0;

    printf("Enter text (Ctrl+D to stop):\n");

    while((ch=getchar()) != EOF)
    {
        if(ch == ' ')
            blanks++;
        else if(ch == '\t')
            tabs++;
        else if(ch == '\n')
            newlines++;
    }

    printf("Blanks = %d\n", blanks);
    printf("Tabs = %d\n", tabs);
    printf("Newlines = %d\n", newlines);

    return 0;
}
