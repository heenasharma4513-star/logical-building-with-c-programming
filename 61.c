
#include<stdio.h>
#define MAXSIZE 100
int main() 
{
   int size,i;
   printf("Enter array size:");
   scanf("%d",&size);
   int arr[size];
   printf("Enter %d elements in array",size);
   for(i=0;i<size;i++)
   {
   scanf("%d",&arr[i]);
   }
   printf("The array elements are:");
return 0;
}
