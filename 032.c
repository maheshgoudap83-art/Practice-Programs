//Emertxee Programs

/* Prompt the user to enter the principal amount,
rate of interest, and time period in years.
Calculate the simple interest using the formula:
Simple Interest = (Principal Amount * Rate of Interest * Time) / 100.
*/

#include <stdio.h>

int main()
{
    float principal, rate, time, simpleInterest;

    printf("Enter principal amount: ");
    scanf("%f", &principal);

    printf("Enter rate of interest: ");
    scanf("%f", &rate);

    printf("Enter time in years: ");
    scanf("%f", &time);

    simpleInterest = (principal * rate * time) / 100;

    printf("Simple Interest = %f", simpleInterest);

    return 0;
}