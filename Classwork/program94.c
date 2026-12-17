#include<stdio.h>
#include<stdlib.h>

long long Factorial(int iNo)
{
    long long iFact = 0;
    int iCnt = 0;

    for(iCnt = 1,iFact = 1; iCnt <= iNo; iCnt++){
        
        iFact = iFact * iCnt;
        
    }

    return iFact;
}


int main()
{
    int iValue = 0;
    long long iRet = 0;
    
    printf("Enter the number:\n");
    scanf("%d", &iValue);

    iRet = Factorial(iValue);
    printf("Factorial is : %lld\n",iRet);  //lld is format specifier for lld

    return EXIT_SUCCESS;
}