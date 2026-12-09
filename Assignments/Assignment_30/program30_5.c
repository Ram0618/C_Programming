#include<stdio.h>
#include<stdlib.h>

int Product(int arr[],int iLength)
{
    int iMul = 1;
    for(int iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(arr[iCnt] % 2 == 1)
        {
            iMul = iMul * arr[iCnt];
        }
    }

    return iMul;
}

int main()
{   
    int iValue1 = 0, iSize = 0, iValue2 = 0;
    int *ptr = NULL;
    int iRet = 0;

    printf("Enter the number of elements:\n");
    scanf("%d",&iSize);

    ptr = (int*)malloc(iSize * sizeof(int));

    printf("Enter the elements:");
    for(int i = 0; i < iSize; i++)
    {
        scanf("%d",&ptr[i]);
    }

    iRet = Product(ptr,iSize);
    printf("The product of Odd elements is : %d",iRet);

    free(ptr);

    return EXIT_SUCCESS;
}