#include<stdio.h>
int main()
{
   int rows = 3;
   for(int i = 0 ; i< rows ; i++)
     {
      for( int j = i ; j <= (rows - 1) ; j++)
      {
      printf(" ");
     }
     for(int k = 0;k<=i ; k++)
     {
      printf("*");
     }
      printf("\n");
     }
return 0;
 }
