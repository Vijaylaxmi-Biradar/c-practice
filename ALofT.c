#include<stdio.h>
int main()
{
    int a,b,c;
    printf("enter the two angle:");
    scanf("%d%d",&a,&b);
    c=180-(a+b);
    printf("third angle=%d",c);
    return 0;
}