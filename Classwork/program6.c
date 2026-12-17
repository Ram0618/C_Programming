/*
Step 1: Understand the problem statement
Step 2: Write the Algorithm
Step 3: Decide the Language
Step 4: Write the Program    
Step 5: Test the Program
*/

/////////////////////////////////////////////////////////////////////////////////////////////////
//
// Step 1: Understand the problem statement
//         User is going to enter any two integers
//         And we have to perform addition
/////////////////////////////////////////////////////////////////////////////////////////////////


/////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Step 2: Write the Algorithm
/*
    START
        Accept first no as No1
        Accept second no. as No2
        Create a variable as Ans to store the result
        Perform the addition and store into Ans
        Display the result from Ans
    END

*/
//
/////////////////////////////////////////////////////////////////////////////////////////////////



/////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Step 3: Decide the programming Language
//          We select C programming
/////////////////////////////////////////////////////////////////////////////////////////////////

/////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Step 4: Write the program
//
/////////////////////////////////////////////////////////////////////////////////////////////////

#include<stdio.h>

int Addition(int iNo1, int iNo2)
{
    int iAns = 0;

    iAns = iNo1 + iNo2; //buisness logic

    return iAns;
}

int main()
{
    int iValue1 = 0 , iValue2 = 0 , iResult = 0;
    
    printf("Enter first number : \n");
    scanf("%d", &iValue1);  //& is the address operator 

    printf("Enter second number : \n");
    scanf("%d", &iValue2);  //& is the address operator 

    iResult = Addition(iValue1,iValue2);

    printf("Addition is : %d\n",iResult);
    
    return 0;
}

