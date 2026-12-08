#include<stdio.h>
#include<stdlib.h>

// Using Iteration 
/*                                             
int Summation(int iNo)                          
{
    int iDigit = 0, iSum = 0, iCnt = 0;
    
    while(iNo != 0)
    {
        iDigit = iNo % 10;
        iNo = iNo/10;
        iSum = iSum + iDigit;    
    }
    // printf("%d\n",iSum);                If you don't return anything from the function and just keep this printf statment then the return value will be how many characters printf successfully printed on screen
                                          // in this case including \n if the sum comes out to be 2 digit then final return value will be 3 (2 digits printed + \n printed = 3 characters printed successfully)
    return iSum;                        
}
*/


// Using Recursion
int Summation(int iNo)                          
{
    int iDigit = 0;
    static int iSum = 0;
    
    if(iNo != 0)
    {
        iDigit = iNo % 10;
        iNo = iNo/10;
        iSum = iSum + iDigit;
        Summation(iNo);    
    }
    return iSum;                        
}

int main()
{
    int iValue = 0, iRet = 0;
    printf("Enter the number : \n");
    scanf("%d",&iValue);    
    iRet = Summation(iValue);
    printf("Summation is : %d",iRet);

    return EXIT_SUCCESS;
}