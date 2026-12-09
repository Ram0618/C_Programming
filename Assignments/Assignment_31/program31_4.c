#include<stdio.h>
#include<stdlib.h>

void Digits(int arr[],int iLength)
{
    printf("The 3 digit elements in the array are :\n");
    for(int iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(arr[iCnt] >= 100 && arr[iCnt] <= 999)
        {
            printf("%d\n",arr[iCnt]);
        }
    }
}

int main()
{
    int *ptr = NULL;
    int iSize = 0;

    printf("Enter the number of Elements:\n");
    scanf("%d",&iSize);

    if(iSize <= 0)
    {
        printf("invalid array size.");
        return EXIT_FAILURE;
    }

    ptr = (int*)malloc(iSize * sizeof(int));

    if(ptr == NULL)
    {
        printf("Unable to allocate memory");
        return EXIT_FAILURE;
    }

    printf("Enter the elements: \n");
    for(int iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    Digits(ptr,iSize);

    
    free(ptr);

    return EXIT_SUCCESS;
}