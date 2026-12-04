
#include <stdio.h>

int main()
{
    FILE *fp;
    int n, i, roll;
    char name[50];
    float marks;

    fp = fopen("SVNITSTUDENT.DAT", "w");

    if(fp == NULL)
    {
        printf("File cannot be created.");
        return 1;
    }

    printf("Enter number of students: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("\nEnter details of student %d\n", i + 1);

        printf("Roll number: ");
        scanf("%d", &roll);

        printf("Name: ");
        scanf(" %49[^\n]", name);

        printf("Total marks: ");
        scanf("%f", &marks);

        fprintf(fp, "%d %s %.2f\n", roll, name, marks);
    }

    fclose(fp);

    printf("\nStudent details saved successfully.");

    return 0;
}
