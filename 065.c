//WAP to Print All Prime Numbers
//Between 1 and N Using Nested For Loops.

#include <stdio.h>

int main()
{
    int limit, i, j, count;

    printf("Enter a limit: ");
    scanf("%d", &limit);

    for (i = 2; i <= limit; i++)
    {
        count = 0;

        for (j = 1; j <= i; j++)
        {
            if (i % j == 0)
            {
                count++;
            }
        }

        if (count == 2)
        {
            printf("%d, ", i);
        }
    }

    return 0;
}