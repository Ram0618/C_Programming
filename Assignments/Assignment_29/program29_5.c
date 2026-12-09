#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

int ChkFrequency(int arr[] , int iLength, int iNo)
{
    int iCount = 0;
    
    for(int iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(arr[iCnt] == iNo)
        {
            iCount++;
        }
    }

    return iCount;
}

int main()
{
    int iRet = false;
    int *ptr = NULL;
    int iSize = 0;
    int iValue = 0;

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

    printf("Enter the element to search frequency:\n");
    scanf("%d",&iValue);

    iRet = ChkFrequency(ptr,iSize,iValue);
    printf("The frequency of number is : %d", iRet);
    
    free(ptr);

    return EXIT_SUCCESS;
}