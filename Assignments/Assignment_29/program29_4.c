#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

int ChkFrequency(int arr[] , int iLength)
{
    int iCount = 0;
    
    for(int iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(arr[iCnt] == 11)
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

    iRet = ChkFrequency(ptr,iSize);
    printf("The frequency of number 11 is : %d", iRet);
    
    free(ptr);

    return EXIT_SUCCESS;
}