#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

bool ChkNum(int arr[] , int iLength)
{
    bool bFlag = false;
    int iStart = 0;
    int iEnd = iLength - 1;

    while(iStart <= iEnd)
    {
        if(arr[iStart] == 11 || arr[iEnd] == 11)
        {
            bFlag = true;
        }
    }

    return bFlag;
}

int main()
{
    bool bRet = false;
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

    bRet = ChkNum(ptr,iSize);
    if(bRet)
    {
        printf("11 is present.");
    }
    else
    {
        printf("11 is not present");
    }


    return EXIT_SUCCESS;
}