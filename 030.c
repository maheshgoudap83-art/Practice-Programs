// Multiplication Table
// Incrementing for Loop
// #include <stdio.h>

// int main()
// {

//     int n;
//     scanf("%d", &n);
//     for (int i = 1; i < 11; i++)
//     {
//         printf("%d X %d = %d\n", n, i, n * i);
//     }
//     return 0;
// }

// Decreementing for Loop

#include <stdio.h>

int main()
{

    int n = 10;
    for (int i = 10; i; i--)
    {
        printf("%d X %d = %d\n", n, i, n * i);
    }
    return 0;
}