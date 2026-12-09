#include<stdio.h>
#include<stdlib.h>

int Difference(int arr[] , int iLength)
{
    int SumEven = 0;
    int SumOdd = 0;
    int iDiff = 0;


    for(int iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(arr[iCnt] % 2 == 0)
        {
            SumEven = SumEven + arr[iCnt];
        }
        else
        {
            SumOdd = SumOdd + arr[iCnt];
        }
    }

    iDiff = SumEven - SumOdd;
    
    return iDiff;
}

int main()
{
    int iRet = 0;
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

    iRet = Difference(ptr,iSize);
    printf("The difference between summatoion of even and odd numbers is : %d", iRet);
    
    free(ptr);

    return EXIT_SUCCESS;
}