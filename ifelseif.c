#include <stdio.h>

int main()
{
    /* Declare integer variable */
    int num;

    /* Input an integer from user */
    printf("Enter any number: ");
    scanf("%d", &num);

    if(num < 0)
    {
        /* If number is less than zero, then it is negative */
        printf("NUMBER IS NEGATIVE.");
    }
    else if(num == 0)
    {
        /* If number equal to 0, then it is zero */
        printf("NUMBER IS ZERO.");
    }
    else
    {
        /* If number is greater then zero, then it is positive */
        printf("NUMBER IS POSITIVE.");
    }
    return 0;
}