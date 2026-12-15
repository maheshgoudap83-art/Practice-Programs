//Emertxee Programs

/*
Implement ticket price calculator program for a drama theater.
The program should determine the ticket price based on the age of the
visitor, applying appropriate discounts for children and seniors.

Prompt the user to enter their age.
Based on the age provided, calculate the ticket price
using the following rules:
Children under 5 years old can enter for free.
Children aged 5 to 12 receive a 50% discount on the regular ticket price.
Seniors aged 65 and above receive a 20% discount on the regular ticket price.
For all other age groups, the regular ticket price applies.
Display the calculated ticket price to the user.
*/

#include <stdio.h>

int main()
{
    int age;
    float price;

    printf("Enter your age: ");
    scanf("%d", &age);

    if (age < 5)
    {
        price = 0;
    }
    else if (age >= 5 && age <= 12)
    {
        price = 200 * 0.50;
    }
    else if (age >= 65)
    {
        price = 200 * 0.80;
    }
    else
    {
        price = 200;
    }

    printf("Ticket price = %.2f", price);

    return 0;
}