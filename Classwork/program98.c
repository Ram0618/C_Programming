#include<stdio.h>
#include<stdlib.h>

//typedef is used to give userdefined name to any datatype
typedef unsigned long long ULONG;    //always write typedef in capital (ex. ULONG).

ULONG Factorial(int iNo)
{
    ULONG iFact = 0;
    int iCnt = 0;

    for(iCnt = 1,iFact = 1; iCnt <= iNo; iCnt++){
        
        iFact = iFact * iCnt;
        
    }

    return iFact;
}


int main()
{
    int iValue = 0;
    ULONG iRet = 0;
    
    printf("Enter the number:\n");
    scanf("%d", &iValue);

    iRet = Factorial(iValue);
    printf("Factorial is : %lld\n",iRet);  //lld is format specifier for long long

    return EXIT_SUCCESS;
}