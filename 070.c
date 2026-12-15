//Finding Middle Number
#include <stdio.h>

int main()
{
    int a, b, c, middle;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    if (a > b)
    {
        if (b > c)
        {
            middle = b;
        }
        else
        {
            if (a > c)
                middle = c;
            else
                middle = a;
        }
    }
    else
    {
        if (a > c)
        {
            middle = a;
        }
        else
        {
            if (b > c)
                middle = c;
            else
                middle = b;
        }
    }

    printf("The middle number is %d", middle);

    return 0;
}