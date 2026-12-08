#include<stdio.h>
#include<stdlib.h>

// Using Iteration 
/*
int CountSmall(char * str)
{
    int iCount = 0;
    while(*str != '\0')
    {
        if((*str >= 'a') && (*str <= 'z'))
        {
            iCount++;
        }
        str++;
    }
    return iCount;
}
*/

// Using Recursion
int CountSmall(char * str)
{
    static int iCount = 0;
    if(*str != '\0')
    {
        if((*str >= 'a') && (*str <= 'z'))
        {
            iCount++;
        }
        str++;
        CountSmall(str);
    }
    return iCount;
}

int main()
{
    int iRet = 0;
    char Arr[50] = {'\0'};
    printf("Enter the string : \n");
    scanf("%[^\n]",Arr);    
    iRet = CountSmall(Arr);
    printf("Number of small characters is : %d",iRet);

    return EXIT_SUCCESS;
}