#include <stdio.h>

enum color { RED, GREEN, BLUE, YELLOW, WHITE, BLACK };

int main()
{
    enum color c;
    int choice;

    printf("0-RED 1-GREEN 2-BLUE 3-YELLOW 4-WHITE 5-BLACK\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);
    c = (enum color)choice;

    switch (c) {
    case RED:
        printf("RED = #FF0000\n");
        break;
    case GREEN:
        printf("GREEN = #00FF00\n");
        break;
    case BLUE:
        printf("BLUE = #0000FF\n");
        break;
    case YELLOW:
        printf("YELLOW = #FFFF00\n");
        break;
    case WHITE:
        printf("WHITE = #FFFFFF\n");
        break;
    case BLACK:
        printf("BLACK = #000000\n");
        break;
    default:
        printf("Invalid choice\n");
    }
    return 0;
}