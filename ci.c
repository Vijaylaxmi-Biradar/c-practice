#include<stdio.h>
#include<math.h>
int main()
{
    float principal,rate,time,ci;
    printf("enter principal (amount):");
    scanf("%f",&principal);
    printf("enter rate of interest:");
    scanf("%f",&rate);
    printf("enter time:");
    scanf("%f",&time);
    ci=principal*pow((1+(rate/100)),time)-principal;
    printf("complex interest=%f",ci);
    return 0;
}