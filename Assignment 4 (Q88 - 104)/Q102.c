
#include <stdio.h>
#include <ctype.h>

int main()
{
    FILE *fp;
    int ch;
    int characters = 0, words = 0, lines = 0;
    int inWord = 0, last = '\0';

    fp = fopen("data.txt", "r");

    if(fp == NULL)
    {
        printf("File cannot be opened.");
        return 1;
    }

    while((ch = fgetc(fp)) != EOF)
    {
        characters++;

        if(ch == '\n')
        {
            lines++;
        }

        if(!isspace((unsigned char)ch))
        {
            if(inWord == 0)
            {
                words++;
                inWord = 1;
            }
        }
        else
        {
            inWord = 0;
        }

        last = ch;
    }

    if(characters > 0 && last != '\n')
    {
        lines++;
    }

    printf("Number of characters = %d\n", characters);
    printf("Number of words = %d\n", words);
    printf("Number of lines = %d\n", lines);

    fclose(fp);

    return 0;
}
