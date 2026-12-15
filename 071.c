//Power of Numbers
#include<stdio.h>

int main() {
    int range,num, i;
    unsigned long  pow =1;
    printf("enter no and range: ");
    scanf("%d %d",&num, &range);

    for(i=0; i<range;i++)
    {
        printf("%d to the power %d is %ld\n",num,i,pow);

        pow = pow * num;
    }

}