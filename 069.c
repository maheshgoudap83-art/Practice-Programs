//Print Even Numbers from 0 to N Using a For Loop in C
#include <stdio.h>

int main()
{
    int range, i;
    printf("Enter range: ");
    scanf("%d", &range);

    for (i = 0; i <= range; i += 2)
    {
        printf("%d\t", i);
    }
    printf("\n");
}