#include<stdio.h>
#include<stdlib.h>

void Addition(int arr[],int iLength)
{

    
    for(int iCnt = 0; iCnt < iLength; iCnt++)
    {
        int iSum = 0;
        int iDigit = 0;
        int iTemp = arr[iCnt];
        while(iTemp != 0)
        {
            iDigit = iTemp % 10;
            iSum = iSum + iDigit;
            iTemp = iTemp / 10;
        }

        printf("%d\t",iSum);
    }
}

int main()
{
    int *ptr = NULL;
    int iSize = 0;

    printf("Enter the number of Elements:\n");
    scanf("%d",&iSize);

    if(iSize <= 0)
    {
        printf("invalid array size.");
        return EXIT_FAILURE;
    }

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

    Addition(ptr,iSize);

    
    free(ptr);

    return EXIT_SUCCESS;
}