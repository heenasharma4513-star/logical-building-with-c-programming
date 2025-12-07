 #include<stdio.h>
int main()
{
  int num ,originalNum ,  reversednum = 0 , remainder;
  printf("Enter an integer: ");
  scanf("%d" , &num);
  originalNum = num;

   while( num != 0)
  { 
   remainder = num % 10;
    reversednum = reversednum * 10 + remainder;
    num = num/10;
  }
  if (originalNum == reversednum )
  {
   printf("%d is a palindrome number.\n" , originalNum);
  }
  else
  {
   printf("%d is not a palindrome number.\n" , originalNum);
  }
  return 0;
}
