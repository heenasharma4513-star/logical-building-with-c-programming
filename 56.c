#include<stdio.h>
#include<math.h>
int main()
{
   int num ,  count = 0;
   printf("Enter any number:");
   scanf("%d" , &num);

   count = ( num == 0 ) ? 1 : floor(log10(num)) + 1;
   
   printf("The total number of digits is %d\n" , count);

return 0;
}
