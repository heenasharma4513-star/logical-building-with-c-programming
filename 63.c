#include<stdio.h>
void swap (int *x , int *y);
int main()
{
   int a=5,b=7;
   printf("Before swapping a is %d and b is %d\n" , a, b);
   swap( &a , &b);
   printf("After swapping a is %d and b is %d\n" , a, b);

   return 0;
}
void swap(int *x, int *y) // *x and *y pointer variable
{
   printf("Before swapping x is %d and y is %d\n" , *x, *y);
   int temp = *x;
   *x=*y;
   *y =temp;
   printf("After swapping x is %d and y is %d\n" , *x, *y);
return 0;
}