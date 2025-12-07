#include<stdio.h>
int main()
{
    float ts, bs, da,ta,hra;

    printf("Enter Basic Salary:");
    scanf("%f", &bs);

    if(bs<35000)
    {
        da=0.04 *bs;
        ta=0.03*bs;
        hra=0.04*bs;

        ts= ((bs + da +ta)-hra);
        printf("The Total Salary=%.2f", ts);
    }
    else if (bs>=35000 && bs<80000)
    {
         da=0.05 *bs;
        ta=0.04*bs;
        hra=0.05*bs;

        ts= ((bs + da +ta)-hra);
        printf("The Total Salary=%.2f", ts);
    }
    else{
         da=0.06 *bs;
        ta=0.05*bs;
        hra=0.07*bs;

        ts= ((bs + da +ta)-hra);
        printf("The Total Salary=%.2f", ts);
}
       return 0;
}
