/*
-------------------------------------------------------
                Operation ||
-------------------------------------------------------
Result1            Result2            FinalResult
-------------------------------------------------------
TRUE                TRUE                    TRUE      //Short Circuit Evaluation
TRUE                FALSE                   TRUE      //Short Circuit Evaluation
FALSE               TRUE                    TRUE
FALSE               FALSE                   FALSE

---------------------------------------------------------

*/

#include<stdio.h>
#include<stdlib.h>

void CheckDivisible(int iNo)
{
    //Logic
    if(((iNo % 3) == 0) || ((iNo % 5) == 0))
    {
        printf("The number is divisible.\n");
    }

    else
    {
        printf("Not Divisible.");
    }
}

int main()
{
    int iValue = 0;

    printf("Enter the number:\n");
    scanf("%d", &iValue);

    CheckDivisible(iValue);

    return EXIT_SUCCESS;
}