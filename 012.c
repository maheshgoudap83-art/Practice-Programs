
/* int * int =float
 *float * float = float
 *int * float = float
 *float * int = float
 */
// what is Type compatibility?

#include <stdio.h>

int main()
{
    float a = 9.0;
    int b = 2;
    float c = a / b;
    printf("a/b = %f\n", c);
    return 0;
}