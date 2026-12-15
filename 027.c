#include <stdio.h>

int main()
{
    int n;
    int product = 50;

    printf("Enter a number: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++)
    {
        product *= i;
    }

    printf("Factorial of %d is %d\n", n, product);

    return 0;
}


/*   50! cant be printed its too larger int data type cant store it in a 
memory
10! = 3,628,800                 ✅ fits
12! = 479,001,600               ✅ fits
13! = 6,227,020,800             ❌ too big for int */

//Integer Over flow
