/*
You have to read a number from user, print the number is palindrome or not
*/

#include <stdio.h>

int main()
{
    int num, original, reverse = 0, remainder;

    printf("Enter the number : ");
    scanf("%d", &num);

    original = num;

    while (num != 0)
    {
        remainder = num % 10;
        reverse = reverse * 10 + remainder;
        num = num / 10;
    }

    if (original == reverse)
    {
        printf("The number is  palindrome.");
    }
    else
    {
        printf("The number is not a palindrome.");
    }

    return 0;
}