
#include <stdio.h>

int main()
{
    int a[100], n, i;
    int *p;
    int max;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements: ");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    p = a;
    max = *p;

    for(i = 1; i < n; i++)
    {
        if(*(p + i) > max)
        {
            max = *(p + i);
        }
    }

    printf("Biggest number = %d", max);

    return 0;
}
