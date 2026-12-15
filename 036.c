// Emertxeee Programs

//WAP to check whether number is between 50 to 100


#include <stdio.h>

int main()
{
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    if (num >= 50 && num <= 100)
    {
        printf("%d is in range", num);
    }
    else
    {
        printf("%d is not in range", num);
    }

    return 0;
}