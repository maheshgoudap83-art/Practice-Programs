/*
In mathematics, the Fibonacci numbers or Fibonacci sequence are the numbers in the following integer sequence
1, 1, 2, 3, 5, 8, 13, 21, 34, 55, 89, 144 . . . OR 0, 1, 1, 2, 3, 5, 8, 13, 21, 34, 55, 89, 144 . . .

• By definition, the first two numbers in the Fibonacci sequence
are 0 and 1, each subsequent number is the sum of the previous two
*/

#include <stdio.h>

int main()
{
    int n;
    int first = 0, second = 1, next;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (n < 0)
    {
        printf("Invalid input\n");
    }
    else
    {
        while (first <= n)
        {
            printf("%d ", first);

            next = first + second;
            first = second;
            second = next;
        }
    }

    return 0;
}