#include<stdio.h>
#include<math.h>
int main()
{
    double power,exponent,base;
    printf("enter base:");
    scanf("%lf",&base);
    printf("enter exponent:");
    scanf("%lf",&exponent);
    power=pow(base,exponent);
    printf("power=%.2lf",power);
    return 0;
}