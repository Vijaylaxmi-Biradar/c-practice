#include<stdio.h>
int main()
{
    float length,height,area;
    printf("enter length of triangle:");
    scanf("%f",&length);
    printf("enter height of triangle:");
    scanf("%f",&height);
    area=(length*height)/2;
    printf("area of triangle is=%f",area);
    return 0;
}