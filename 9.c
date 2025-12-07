#include <stdio.h>
int main()
{
    int x = 20;
    int y = 30;
    int temp;

   printf("the Value of x and y swapping=%d %d" ,x ,y);
   temp=x;
   x=y;
   y=temp;
   printf("after swapping=%d %d" ,x ,y);

    return 0;
}
