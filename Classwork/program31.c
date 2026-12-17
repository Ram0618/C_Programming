#include<stdio.h>
#include<stdlib.h>

int main()
{
    char sName[30];     
    int iAge = 0;
    float fMarks = 0.0f;

    printf("Enter your Name:\n");
    scanf("%[^'\n']s",sName);  //Enter remains in Input Buffer

    printf("Enter your age:\n");
    scanf(" %d",&iAge);    //if we add space before format specifier(%d) the previous input buffer is flushed.

    printf("Enter your marks: \n");
    scanf("%f", &fMarks);

    

    printf("Welcome %s\n", sName);
    printf("Your age is: %d\n", iAge);
    printf("Your Marks are: %f\n", fMarks);
    

    return EXIT_SUCCESS;
}