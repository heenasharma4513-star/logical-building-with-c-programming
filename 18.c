#include<stdio.h>
int main()
{
  int x;
  printf("Enter marks: ");
  scanf("%d", &x);
  if ( x > 15 && x <= 20)
  {
    printf("Outstanding marks\n");
  }
  else if( x > 10 && x <= 15)
  {
    printf("Passing marks\n");
  }
  else if( x > 0 && x < 10 )
  {
    printf("Fail\n");
  }
  else
   {
    printf("Invalid marks\n");
   }
  return 0;

}
