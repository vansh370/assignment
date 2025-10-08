//compare lenght of two string:-
#include <stdio.h>
int main()
{
    char str1[100], str2[100];
    
    printf("Enter first string: ");
    gets(str1);
    
    printf("Enter second string: ");
    gets(str2);
    
    int len1 = strlen(str1);
    int len2 = strlen(str2);
    
    printf("\nLength of first string: %d", len1);
    printf("\nLength of second string: %d", len2);
    
    if(len1 > len2) 
    {
        printf("\nFirst string is longer.\n");
    } 
    else if(len2 > len1)
    {
        printf("\nSecond string is longer.\n");
    } else 
    {
        printf("\nBoth strings are of equal length.\n");
    }
    
    return 0;
}
