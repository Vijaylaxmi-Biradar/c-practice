#include<stdio.h>
int main()
{
    int num,i;
    printf("enter a number:");
    scanf("%d",&num);
    for (i=31;i>=0;i--)
    {
        if (num&(1<<i))
        {
            printf("%d\n",i);
            break;
        }
    }
}