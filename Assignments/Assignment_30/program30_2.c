#include<stdio.h>
#include<stdbool.h>
#include<stdlib.h>

int FirstIndex(int arr[], int iLength, int iNo)
{
    int iStart = 0;
    int iNumber = -1; 
    while(iStart < iLength)
    {
        if(arr[iStart] == iNo)
        {
           iNumber = iStart; 
           break;
        }
        iStart++;
       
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

    iRet = FirstIndex(ptr,iSize,iValue);
    printf("Occurence of element is at index %d",iRet);

    free(ptr);

    return EXIT_SUCCESS;
}