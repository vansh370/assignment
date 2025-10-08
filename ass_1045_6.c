//print the first natural number in reverse
#include<stdio.h>
int main ()
{
   int n,i;
   printf ("enter a number");
   scanf ("%d",&n);
   printf ("\n number is %d",n );
   for (i=n;i>=1;i--)
   {
      printf ("\n%d",i);
   }
   return 0;
}
