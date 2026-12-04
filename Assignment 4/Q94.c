
#include <stdio.h>
#include <string.h>

int main()
{
    char str[100], rev[100];
    char *p, *q;
    int i, len;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    len = strlen(str);

    if(len > 0 && str[len - 1] == '\n')
    {
        str[len - 1] = '\0';
        len--;
    }

    p = str;
    q = rev;

    for(i = 0; i < len; i++)
    {
        *(q + i) = *(p + len - 1 - i);
    }

    *(q + len) = '\0';

    printf("Original string = %s\n", str);
    printf("Reversed string = %s", rev);

    return 0;
}
