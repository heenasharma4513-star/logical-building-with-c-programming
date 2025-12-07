#include<stdio.h>
int main()
{
  int num , reversednum = 0 , remainder;
  printf("Enter an integer: ");
  scanf("%d" , &num);

  while( num != 0)
  { remainder = num % 10;
    reversednum = reversednum * 10 + remainder;
    num = num/10;
  }

  printf("Reversed number: %d\n" , reversednum);
  return 0; 

}
