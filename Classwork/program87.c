#include<stdio.h>
#include<stdlib.h>

void CheckDivisible(int iNo)
{
    //Logic
    if(((iNo % 3) == 0)){

        if((iNo % 5 == 0))
        {
        printf("The number is divisible.\n");
        }

        else
        {
            printf("It is Not Divisible.");
        }
    
    }   
    
    else
    {
        printf("It is Not Divisible.");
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