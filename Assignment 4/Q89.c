
#include <stdio.h>

int main()
{
    int a[100], b[100];
    int *p, *q;
    int n, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements: ");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    p = a;
    q = b;

    for(i = 0; i < n; i++)
    {
        *(q + i) = *(p + n - 1 - i);
    }

    printf("Reversed array: ");
    for(i = 0; i < n; i++)
    {
        printf("%d ", *(q + i));
    }

    return 0;
}
