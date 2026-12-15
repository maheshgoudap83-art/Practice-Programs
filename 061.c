/*
You have to read 2 integers from user and multiply
two numbers without using multiplication operator
*/
#include <stdio.h>

int main()
{
    int a, b, result = 0;
    int i;
    printf("Enter the two numbers : ");
    scanf("%d %d", &a, &b);

    for (i = 1; i <= b; i++)
    {
        result = result + a;
    }
    printf("The Result is %d", result);
    return 0;
}



