#include<stdio.h>
int main()
{
   int num , last , first;
   printf("Enter any integer:");
   scanf("%d",&num);

   first = num;
   last  = num%10;
   while(first >= 10)
   {
      first/=10;
   }
printf("the first digit is : %d and last digit is %d of number %d" , first , last , num);
}
