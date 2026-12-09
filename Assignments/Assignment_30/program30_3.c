#include<stdio.h>
#include<stdbool.h>
#include<stdlib.h>

int LastIndex(int arr[], int iLength, int iNo)
{
    int iEnd = iLength - 1;
    int iNumber = -1; 
    while(iEnd >= 0)
    {
        if(arr[iEnd] == iNo)
        {
           iNumber = iEnd; 
           break;
        }
        iEnd++;
       
    }

    return iNumber;

}

int main()
{
    int iSize = 0, iValue = 0;
    int *ptr = NULL;
    int iRet = true;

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

    iRet = LastIndex(ptr,iSize,iValue);
    printf("Last Occurence of element is at index %d",iRet);

    free(ptr);

    return EXIT_SUCCESS;
}