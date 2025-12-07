#include<stdio.h>
int main()
{
   int num , first , last , temp;
   printf("Enter any integer : ");
   scanf("%d", &num);


   last = num % 10;
    first = num;

   while (first >= 10)
   {
     first = first / 10;
   }
   
   printf("before swapping values; first = %d, last = %d, num = %d" , first,last , num);
   temp = first;
   first = last;
   last = temp;

   printf("after swapping values; first = %d, last = %d , temp num = %d" , first,last , num);

   
   return 0;
}
