#include<stdio.h>
#include<stdbool.h>
#include<stdlib.h>

bool ChkNumber(int arr[], int iLength,int iNo)
{
    bool bFlag = false;
    int iStart = 0;
    int iEnd = iLength - 1;

    

    while(iStart <= iEnd)
    {
        if(arr[iStart] == iNo || arr[iEnd] == iNo)
        {
            bFlag = true;
        }
        iStart++;
        iEnd--;
    }

    return bFlag;

}

int main()
{
    int iSize = 0, iValue = 0;
    int *ptr = NULL;
    bool bRet = false;

    printf("Enter the number of elements: ");
    scanf("%d",&iSize);

    ptr = (int*)malloc(iSize * sizeof(int));

    printf("Enter the elements: ");
    for(int iCnt = 0 ; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    printf("Enter the element to search:");
    scanf("%d",&iValue);

    bRet = ChkNumber(ptr,iSize,iValue);

    if(bRet)
    {
        printf("Element is present.");
    }
    else
    {
        printf("Element is not present");
    }


    free(ptr);

    return EXIT_SUCCESS;
}