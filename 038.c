// Emertxee Program
/*
Write a C program to print greetings based on time

- The program prompts the user to enter hour (0-23).
- It then reads the input number using `scanf`.
- The program greets them based on the time using the "if-else if" statement.
- Determine the corresponding greets based on the following ranges

1. Good morning  : 5 - 11
2. Good afternoon : 12 - 15
3. Good evening : 16 - 21
4. Good night : 22 - 4
5. Invalid hour : greater than 23
*/

#include <stdio.h>

int main()
{
    int hour;

    printf("Enter the hour (0-23): ");
    scanf("%d", &hour);

    if (hour >= 5 && hour <= 11)
    {
        printf("Good morning!");
    }
    else if (hour >= 12 && hour <= 15)
    {
        printf("Good afternoon!");
    }
    else if (hour >= 16 && hour <= 21)
    {
        printf("Good evening!");
    }
    else if (hour >= 0 && hour <= 4 || hour >= 22 && hour <= 23)
    {
        printf("Good night!");
    }
    else
    {
        printf("Invalid hour!");
    }

    return 0;
}