//convert all vowels in string to upper case:-
#include <stdio.h>
int main()
{
    char str[100];
    int i;

    printf("Enter a string: ");
    gets(str); 

    for (i = 0; str[i] != '\0'; i++) 
    {
        if (str[i]=='a' || str[i]=='e' || str[i]=='i' || str[i]=='o' || str[i]=='u')
        {
            str[i] = str[i] - 32; 
        }
    }

    printf("Modified string: %s\n", str);

    return 0;
}

