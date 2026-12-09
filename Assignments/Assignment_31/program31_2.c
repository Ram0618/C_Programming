#include<stdio.h>
#include<stdlib.h>

int Minimum(int arr[],int iLength)
{
    int iMin = arr[0];
    for(int iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(iMin >= arr[iCnt])
        {
            iMin = arr[iCnt];
        }
    }
    return iMin;
}

int main()
{
    int iRet = 0; int *ptr = NULL;
    int iSize = 0;

    printf("Enter the number of Elements:\n ");
    scanf("%d",&iSize);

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

    iRet = Minimum(ptr,iSize);
    printf("The Minimum element is : %d",iRet);

    free(ptr);

    return EXIT_SUCCESS;
}