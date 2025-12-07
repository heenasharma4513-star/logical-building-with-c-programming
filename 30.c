#include<stdio.h>
int main()
{
   int n;
   printf("Enter any integer number:");
   scanf("%d" ,&n);

printf((n>=0)?((n==0)?"Zero":"Positive"):"Negative");
return 0;
}
