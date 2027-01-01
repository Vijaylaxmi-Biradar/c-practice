#include<stdio.h>
int main()
{
    int num,i;
    printf("enter a number:");
    scanf("%d",&num);
    for (i=0;i<32;i++)
    {
        if (num&(1<<i))
        {
            printf("lowest set bit = %d",i);
            break;
        }
    }
}