// Program to print the first N natural numbers:-

#include<stdio.h>
int main() 
{
    int n, i;

    printf("Enter the value of N: ");
    scanf("%d", &n);

    printf("The first %d natural numbers are:\n", n);
    for (i = 1; i <= n; i++)
    {
        printf("\n%d ", i);
    }

    return 0;
}
