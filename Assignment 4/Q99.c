#include <stdio.h>
#include <ctype.h>

int main()
{
    FILE *fp;
    char ch;
    int count = 0;

    fp = fopen("text.txt", "r");

    if(fp == NULL)
    {
        printf("File cannot be opened");
        return 1;
    }

    while((ch = fgetc(fp)) != EOF)
    {
        ch = tolower(ch);

        if(ch == 'a' || ch == 'e' || ch == 'i' ||
           ch == 'o' || ch == 'u')
        {
            count++;
        }
    }

    fclose(fp);

    printf("Number of vowels = %d", count);

    return 0;
}