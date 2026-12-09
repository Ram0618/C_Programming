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

int Maximum(int arr[],int iLength)
{
    int iMax = 0;
    for(int iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(iMax <= arr[iCnt])
        {
            iMax = arr[iCnt];
        }
    }
    return iMax;
}

int Difference(int arr[] , int iLength)
{
    int Max = Maximum(arr,iLength);
    int Min = Minimum(arr,iLength);

    int iDiff = Max - Min;

    return iDiff;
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

    iRet = Difference(ptr,iSize);
    printf("The Difference is : %d",iRet);

    free(ptr);

    return EXIT_SUCCESS;
}