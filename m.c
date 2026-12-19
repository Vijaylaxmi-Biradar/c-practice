#include<stdio.h>
int main()
{
    int x,y,multiplication,modulus;
    printf("enter two number:");
    scanf("%d%d",&x,&y);
    multiplication=x*y;
    modulus=x%y;
    printf("multiplication=%d\n",multiplication);
    printf("modulus=%d",modulus);
    return 0;
}