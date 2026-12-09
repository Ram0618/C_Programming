#include<stdio.h>
#include<stdlib.h>

void Display(int arr[] , int iLength)
{
    printf("The Even elements Divisble by 5 and 3 are:\n");
    for(int iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(arr[iCnt] % 5 == 0 && arr[iCnt] % 3 == 0)
        {
            printf("%d\t",arr[iCnt]);
        }
        
    }   
}

int main()
{
    int *ptr = NULL;
    int iSize = 0;

    printf("Enter the number of elements:\n");
    scanf("%d",&iSize);

    ptr = (int*)malloc(sizeof(int) * iSize);

    if(ptr == NULL)
    {
        printf("No memory allocated.");
        return EXIT_FAILURE;
    }

    printf("Enter the elements:\n");
    for(int iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    Display(ptr,iSize);
    
    free(ptr);

    return EXIT_SUCCESS;
}