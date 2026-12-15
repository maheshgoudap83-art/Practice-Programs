#include <stdio.h>

int main()
{
    int i, j, row,count=1;
    scanf("%d ", &row);
    char ch ='a';

    for (i = 1; i <= row; i++)
    {
        for (j = 1; j <= i; j++)
        {
            printf("%d",&ch);

        
        }
        printf("\n");
    }
    return 0;
}