#include<stdio.h>
int main()
{
   int a;
   printf("Enter the number: ");
   scanf("%d", &a);
   const char* result = ( a > 0) ? "Positive number" : (( a < 0)) ? "Negative number" : "Zero number";
   printf ("%s %d\n", result , a);

return 0;
}