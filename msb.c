#include<stdio.h>
int main()
{
    int num;
    printf("enter any number:");
    scanf("%d",&num);
    int msb=1<<(32-1);
    if (num & msb)
    printf("msb of %d is 1",num);
    else
    printf("msb of %d id 0",num);
    return 0;
}