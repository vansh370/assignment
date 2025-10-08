//calculete  the perimeter of a square:- 
#include <stdio.h>
int main() 
{
    int side, perimeter;

    printf("Enter the side of the square: ");
    scanf("%d", &side);
    perimeter = 4 * side;

    printf("Perimeter of the square = %d\n", perimeter);

    return 0;
}
