#include<stdio.h>
int main()
{
    int num ,n;
    printf("enter any number:");
    scanf("%d",&num);
    printf("enter nth bit:");
    scanf("%d",&n);
    num=num & ( ~(1<<n) );
    printf("after clearing nth bit =%d",num);
    return 0;
}