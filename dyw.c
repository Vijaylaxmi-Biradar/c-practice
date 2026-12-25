#include<stdio.h>
int main()
{
    int days,years,weeks;
    printf("enter days:");
    scanf("%d",&days);
    years=days/365;
    weeks=(days-(years*365))/7;
    days=days-((years*365)+(weeks*7));
    printf("years=%d",years);
    printf("\nweeks=%d",weeks);
    printf("\ndays=%d",days);
    return 0;
}