//Remove Duplicates in Array!
#include<stdio.h>
int main()
{
    int arr[100], unique_array[100];
    int size,i,j,count=0,found;
    
    //printf("Enter the size: ");
    scanf("%d",&size);
    
    //printf("Enter array elements: ");
    for(i=0; i<size; i++)
    {
        scanf("%d ",&arr[i]);
    }
    
    for(i=0; i< size; i++)
    {
        found = 0;
        
        for(j=0; j<count; j++)
        {
            if(arr[i] == unique_array[j])
            {
                found = 1;
                break;
            }
        }
        
        if (found == 0)
        {
            unique_array[count] = arr[i];
            count++;
        }
    }
    
    printf("Unique array elements: ");
    for(i=0; i<count; i++)
    {
        printf("%d",unique_array[i]);
        
        if(i<count - 1)
        {
            printf(" ");
        }
    }
    
    printf("\n");
    
    return 0 ;
}