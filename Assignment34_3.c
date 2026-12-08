#include<stdio.h>
#include<stdlib.h>

// Using Iteration 
/*                                             
int Strlen(char * str)                          
{
    int iCount = 0;
    while(*str != '\0')
    {
        iCount++;
        str++;
    }
    return iCount;
}
*/
// Using Recursion
int Strlen(char * str)                          
{
    static int iCount = 0;
    if(*str != '\0')
    {
        iCount++;
        str++;
        Strlen(str);
    }
    return iCount;
}

int main()
{
    int iRet = 0;
    char Arr[50] = {'\0'};
    printf("Enter the string : \n");
    scanf("%[^\n]",Arr);    
    iRet = Strlen(Arr);
    printf("Count of characters in the string is : %d",iRet);

    return EXIT_SUCCESS;
}