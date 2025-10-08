//print first N multiples of a numbers :-
#include <stdio.h>
int main() 
{
    int num, N, i;

    printf("Enter a number: ");
    scanf("%d", &num);

    printf("Enter how many multiples you want: ");
    scanf("%d", &N);

    printf("First %d multiples of %d are:\n", N, num);

    for(i = 1; i <= N; i++) 
    {
        printf("%d ", num * i);
    }

    printf("\n");
    return 0;
}
