/*
1,3,5,7,9,11.....2n-1
Here common differnce is 2
a, a+d, a+2d, a+3d.....a+(n-a)d

an = a+(n-1)d

= 1+(n-1)x2
=1+2(n-1)
=1+2n-2
=2n-1
Here, i = 1 because first term in serie is 1.

i<=2n-1 because it is the last term in series.

i=i+2 means it is the common difference in series.
*/
#include <stdio.h>

int main()
{

    int n;
    printf("Enter number:");
    scanf("%d", &n);              

    for (int i = 1; i <= 2 * n - 1; i = i + 2)
    {
        printf("%d ", i);
    }
    return 0;
}
