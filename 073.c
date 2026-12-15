//Countinhg the digits
#include<stdio.h>

int main() {
    int count = 0,num;
    printf("Enter no:");
    scanf("%d",&num);
    do
    {
        count++;
        num/=10;
    }
        while(num);
    
        printf("Enter the no of digits int no is %d\n",count);

}


