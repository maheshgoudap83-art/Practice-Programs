//Copy array of elements to Another

#include <stdio.h>

int main()
{
    int arr1[100], arr2[100];
    int n, i;

    printf("Enter array size: ");
    scanf("%d", &n);

    printf("Enter array elements: ");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr1[i]);
    }

    // Copy arr1 elements into arr2
    for (i = 0; i < n; i++)
    {
        arr2[i] = arr1[i];
    }

    printf("Array1 elements: ");
    for (i = 0; i < n; i++)
    {
        printf("%d ", arr1[i]);
    }

    printf("\nArray2 elements: ");
    for (i = 0; i < n; i++)
    {
        printf("%d ", arr2[i]);
    }

    return 0;
}
