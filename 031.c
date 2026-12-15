// Emertxee Programs
/*WAP using Printf & Scanf to print & read basic types

Instructions:
Variables to declare:
char name_letter;
int pincode;
float height;
double latitude, longitude;
*/

#include <stdio.h>

int main()
{
    char name_letter;
    int pincode;
    float height;
    double latitude, longitude;

    printf("Enter first letter of your name: ");
    scanf("%c", &name_letter);

    printf("Enter your Pincode: ");
    scanf("%d", &pincode);

    printf("Enter your height in feet: ");
    scanf("%f", &height);

    printf("Enter latitude & longitude of your address: ");
    scanf("%lf %lf", &latitude, &longitude);

    printf("\nHere is what you have entered:\n");

    printf("First Letter in Name: %c\n", name_letter);
    printf("Pincode: %d\n", pincode);
    printf("Height: %.1f ft\n", height);
    printf("Location: %.4lf  %.4lf\n", latitude, longitude);

    return 0;
}