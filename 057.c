//You have to read base value and exponential value
//from user and print the power of N series.

#include <stdio.h>

int main()
{
    int base, exponent;
    int i, power = 1;

    printf("Enter the base value : ");
    scanf("%d", &base);

    printf("Enter the exponential value : ");
    scanf("%d", &exponent);

    for (i = 0; i <= exponent; i++)
    {
        printf("%d ", power);
        power = power * base;
    }

    return 0;
}