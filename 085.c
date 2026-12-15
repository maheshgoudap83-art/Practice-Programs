
// Whether Elements present in Array or not
#include <stdio.h>

int main()
{
    int arr[100], n, i, search, found = 0;

    printf("Enter array size: ");
    scanf("%d", &n);

    printf("Enter array elements: ");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Enter the element to search: ");
    scanf("%d", &search);

    for (i = 0; i < n; i++)
    {
        if (arr[i] == search)
        {
            found = 1;
            break;
        }
    }

    if (found == 1)
    {
        printf("Element Found");
    }
    else
    {
        printf("Not Found");
    }

    return 0;
}
