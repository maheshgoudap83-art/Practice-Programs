/*
Read total (n) number of pattern chars in a line (number should be “odd”)

- Read number (m) of pattern char to be printed in the middle of line (“odd” number)

- Print the line with two different pattern chars

- Example – Let's say two types of pattern chars '$' and '*' to be printed in a line.
Total number of chars to be printed in a line are 9. Three '*' to be printed in middle of line.

*/

#include <stdio.h>

int main()
{
    int n, m;
    int i;

    printf("Enter total number of characters : ");
    scanf("%d", &n);

    printf("Enter middle characters : ");
    scanf("%d", &m);

    // Print first pattern character
    for (i = 1; i <= (n - m) / 2; i++)
    {
        printf("$ ");
    }

    // Print middle pattern character
    for (i = 1; i <= m; i++)
    {
        printf("* ");
    }

    // Print remaining pattern character
    for (i = 1; i <= (n - m) / 2; i++)
    {
        printf("$ ");
    }

    return 0;
}

