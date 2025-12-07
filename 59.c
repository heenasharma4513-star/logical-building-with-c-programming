#include<stdio.h>
int main()
  {
   int num, last , first , sum;
   printf("Enter any integer :");
   scanf("%d" , &num);

    last = num % 10;
    first = num;

   while (first >= 10)
   {
     first = first / 10;
   }
   
   sum = first + last;
   
   printf("the sum of first and last digits is  = %d\n",sum);
   return 0;

  }
