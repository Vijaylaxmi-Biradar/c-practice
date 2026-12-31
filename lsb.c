#include<stdio.h>
int main()
{
    int num;
    printf("enter any number:");
    scanf("%d",&num);
    if (num & 1)
    printf("lsb of %d is 1",num);
    else
    printf("lsb of %d is 0",num);
return 0;
}