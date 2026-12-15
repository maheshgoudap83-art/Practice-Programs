#include<stdio.h>
int addition(int n1, int n2)
{
    return n1+n2;

}

int main()
{
    int num1, num2;
    printf("Enter two numbers:");
    scanf("%d %d",&num1,&num2);
    printf("the sum is --> %d\n",addition(num1,num2));
    printf("the sum is --> %d\n",addition(10,15));

}
