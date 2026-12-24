#include<stdio.h>
int main()
{
    int radius,diameter, circumference, area;
    printf("enter radius of circle:");
    scanf("%d",&radius);
    diameter=2*radius;
    circumference=2*3.14*radius;
    area=3.14*radius*radius;
    printf("diameter of circle=%2d\n",diameter);
    printf("circumference of circle=%2d\n",circumference);
    printf("area of circle=%2d\n",area);
    return 0;
}