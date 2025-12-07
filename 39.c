#include<stdio.h>
int main()
{
   int n;
   printf("Enter the value of n:");
   scanf("%d",&n);
    //&n is initial adress value of n space in memory
   for( int i = 1 ; i <= n ; i++ )// int i = 1 is initialization once in program when the for loop called
   {
      printf("%d",i);
   }
return 0;
}
