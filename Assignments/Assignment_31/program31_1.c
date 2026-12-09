#include<stdio.h>
#include<stdlib.h>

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

int main()
{
    int iRet = 0; int *ptr = NULL;
    int iSize = 0;

    printf("Enter the number of Elements:\n ");
    scanf("%d",&iSize);

    ptr = (int*)malloc(iSize * sizeof(int));

    printf("Enter the elements: \n");
    for(int iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    iRet = Maximum(ptr,iSize);
    printf("The maximum element is : %d",iRet);

    return EXIT_SUCCESS;
}