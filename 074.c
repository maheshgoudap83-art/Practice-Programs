//Analyze!

#include<stdio.h>

int main()
{
    int i;
    for (i=0;i<10;i++)
    {
        printf("Hello\n");
        if(i==5)
        {
            break;
        }
    
    printf("Indisde--%d\n",i);
    }
    printf("Outside %d\n",i);
}
