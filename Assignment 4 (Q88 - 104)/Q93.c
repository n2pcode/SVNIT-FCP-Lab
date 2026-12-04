#include <stdio.h>

int main()
{
    char str[100], *ptr;
    int count = 0, inWord = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    ptr = str;

    while(*ptr != '\0')
    {
        if(*ptr != ' ' && *ptr != '\n' && *ptr != '\t')
        {
            if(inWord == 0)
            {
                count++;
                inWord = 1;
            }
        }
        else
        {
            inWord = 0;
        }

        ptr++;
    }

    printf("Number of words = %d", count);

    return 0;
}