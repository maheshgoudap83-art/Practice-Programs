// Emertexee Programs
/*
Design a simple calculator program that takes two numbers and an
arithmetic operation as input from the user and performs the corresponding calculation.
The arithmetic operation should be entered as a
character (+ for addition, - for subtraction, * for multiplication, / for division).
Use a switch case statement to handle different operations.
*/

#include <stdio.h>

int main()
{
    int num1, num2;
    char operator;

    printf("Enter number1, operator and number2: ");
    scanf("%d %c %d", &num1, &operator, &num2);

    switch (operator)
    {
    case '+':
        printf("Output: %d", num1 + num2);
        break;

    case '-':
        printf("Output: %d", num1 - num2);
        break;

    case '*':
        printf("Output: %d", num1 * num2);
        break;

    case '/':
        if (num2 != 0)
            printf("Output: %d", num1 / num2);
        else
            printf("Invalid operation!");
        break;

    default:
        printf("Invalid operation!");
    }

    return 0;
}