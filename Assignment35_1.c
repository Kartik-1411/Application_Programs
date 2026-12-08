#include<stdio.h>
#include<stdlib.h>

// Using Iteration 
/*
int CountWhiteSpace(char * str)
{
    int iCount = 0;
    while(*str != '\0')
    {
        if(*str == ' ')
        {
            iCount++;
        }
        str++;
    }
    return iCount;
}
*/

// Using Recursion
int CountWhiteSpace(char * str)
{
    static int iCount = 0;
    if(*str != '\0')
    {
        if(*str == ' ')
        {
            iCount++;
        }
        str++;
        CountWhiteSpace(str);
    }
    return iCount;
}

int main()
{
    int iRet = 0;
    char Arr[50] = {'\0'};
    printf("Enter the string : \n");
    scanf("%[^\n]",Arr);    
    iRet = CountWhiteSpace(Arr);
    printf("Number of white spaces is : %d",iRet);

    return EXIT_SUCCESS;
}