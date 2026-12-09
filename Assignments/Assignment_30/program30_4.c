#include<stdio.h>
#include<stdlib.h>

void Range(int arr[],int iLength,int iStart,int iEnd)
{
    for(int iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(arr[iCnt] >= iStart && arr[iCnt] <= iEnd)
        {
            printf("%d\t ",arr[iCnt]);
        }
    }
}

int main()
{   
    int iValue1 = 0, iSize = 0, iValue2 = 0;
    int *ptr = NULL;

    printf("Enter the number of elements:\n");
    scanf("%d",&iSize);

    ptr = (int*)malloc(iSize * sizeof(int));

    printf("Enter the elements:");
    for(int i = 0; i < iSize; i++)
    {
        scanf("%d",&ptr[i]);
    }

    printf("Enter the Range: ");
    scanf("%d",&iValue1);
    scanf("%d",&iValue2);

    Range(ptr,iSize,iValue1,iValue2);

    free(ptr);

    return EXIT_SUCCESS;
}