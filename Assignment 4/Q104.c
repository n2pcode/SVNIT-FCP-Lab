
#include <stdio.h>

enum Color
{
    RED = 1,
    GREEN,
    BLUE,
    BLACK,
    WHITE,
    YELLOW
};

int main()
{
    enum Color c;
    int choice;

    printf("Choose a color:\n");
    printf("1. Red\n");
    printf("2. Green\n");
    printf("3. Blue\n");
    printf("4. Black\n");
    printf("5. White\n");
    printf("6. Yellow\n");

    printf("Enter your choice: ");
    scanf("%d", &choice);

    c = choice;

    switch(c)
    {
        case RED:
            printf("Hexadecimal color code = #FF0000");
            break;

        case GREEN:
            printf("Hexadecimal color code = #00FF00");
            break;

        case BLUE:
            printf("Hexadecimal color code = #0000FF");
            break;

        case BLACK:
            printf("Hexadecimal color code = #000000");
            break;

        case WHITE:
            printf("Hexadecimal color code = #FFFFFF");
            break;

        case YELLOW:
            printf("Hexadecimal color code = #FFFF00");
            break;

        default:
            printf("Invalid choice.");
    }

    return 0;
}
