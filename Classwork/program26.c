#include<stdio.h>
#include<stdlib.h>

int main()
{
    char sName[30];     

    printf("Enter your Name:\n");
    scanf("%[^'\n']s",sName);  //Take Input from user until user press Enter

    printf("Welcome %s\n", sName);
    

    return EXIT_SUCCESS;
}