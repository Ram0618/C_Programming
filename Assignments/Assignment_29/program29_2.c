#include<stdio.h>
#include<stdlib.h>

int Difference(int arr[] , int iLength)
{
    int CountEven = 0;
    int CountOdd = 0;
    int iDiff = 0;


    for(int iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(arr[iCnt] % 2 == 0)
        {
            CountEven++;
        }
        else
        {
            CountOdd++;
        }
    }

    iDiff = CountEven - CountOdd;
    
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
    printf("The difference between even and odd numbers is : %d", iRet);
    
    free(ptr);

    return EXIT_SUCCESS;
}