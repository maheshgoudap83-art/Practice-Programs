#include<stdio.h>

int main()
{
    int row,space,i,j;
    scanf("%d",&row);

    for(i=1; i<=row; i++)
    {
        for(space=1; space<=row-1; space++) 
       //for(space=1;row-1 <= space;space--)

        {
            printf(" ");
        }
        for(j=1; j<=2*i-1; j++)
        
        printf("*");
        {
            printf("\n");
        }

    }
    return 0;
}
