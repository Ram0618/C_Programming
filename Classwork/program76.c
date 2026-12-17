//Input = 4
// Output = 1 3 7 9
#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    int iCnt = 0;

    for(iCnt = 1; iCnt <= iNo; iCnt = iCnt + 2)
    {
        printf("%d\t",iCnt); // \t for space horizantally
    }

    printf("\n");
    
}
int main()
{
    int iValue = 0;
    printf("Enter the frequency:\n");
    scanf("%d",&iValue);
    Display(iValue);
    
    return EXIT_SUCCESS;
}