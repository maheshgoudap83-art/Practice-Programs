/*Read a n value from user and print n power of two series.
Sample Execution :
Test case 1 :
Enter the number : 5
1 2 4 8 16
Test case 2 :
Enter the number : 10
1 2 4 8 16 32 64 128 256 512
Error : Number should be an positive number.
*/
#include <stdio.h>

int main()
{
    int n, i;
    int power = 1;

    // printf("Enter the number : ");
    scanf("%d", &n);

    if (n <= 0)
    {
        printf("Error : Number should be an positive number.");
    }
    else
    {
        for (i = 1; i <= n; i++)
        {
            printf("%d ", power);
            power = power * 2;
        }
    }

    return 0;
}