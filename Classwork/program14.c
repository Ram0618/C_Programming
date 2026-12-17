#include "header.h"

/////////////////////////////////////////////////////////////////////////////////////////////////
//
//    Entry Point of Application  
//
/////////////////////////////////////////////////////////////////////////////////////////////////

int main()
{
    int iValue1 = 0 , iValue2 = 0 , iResult = 0;
    
    printf("Enter first number : \n");
    if(scanf("%d", &iValue1) != 1) //& is the address operator 
    {

        fprintf(stderr,"Unable to proceed as Input is Invalid\n"); //error is displayed on stderr

        return  EXIT_FAILURE;
    }  

    printf("Enter second number : \n");

    if(scanf("%d", &iValue2) != 1)
    {

        fprintf(stderr,"Unable to proceed as Input is Invalid\n"); //error is displayed on stderr

        return  EXIT_FAILURE;
    } 

    iResult = Addition(iValue1,iValue2);

    printf("Addition is : %d\n",iResult);
    
    return EXIT_SUCCESS;  
}
