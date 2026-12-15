// Switch case control Instruction

#include <stdio.h>

int main()
{

    int a;
    printf("Enter a:\n");
    scanf("%d", &a);
    switch (a)
    {
    case 1:
        printf("you entered One\n");
        break;
    case 2:
        printf("you entered Two\n");
        break;
    case 3:
        printf("you entered Three\n");

    case 4:
        printf("you entered Four\n");

    default:
        printf("Nothing Matched\n");
    }

    return 0;
}