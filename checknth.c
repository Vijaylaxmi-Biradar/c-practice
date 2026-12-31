#include<stdio.h>
int main()
{
    int num,n;
    printf("enter any number:");
    scanf("%d",&num);
    printf("enter the nth bit:");
    scanf("%d",&n);
    if (num&(1<<n))
    printf("nth bit is set (1)");
    else
    printf("nth bit is unset (0)");
    return 0;
}
