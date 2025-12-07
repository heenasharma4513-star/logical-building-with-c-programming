#include<stdio.h>
int main()
{
   int num = 42;
   int *p = &num;


   printf("Value of num: %d\n" , num);
   printf("Adress of num: %p\n" , &num);
   printf("Pointer p hold: %p\n" , p);
   printf("Value via pointer: %d\n" , *p);

   return 0;
}
