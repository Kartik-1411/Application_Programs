#include<stdio.h>
#include<stdlib.h>

// Using Iteration 
/*
int LargestDigit(int iNo)
{
    int iDigit = 0, iMax = 0;
    while(iNo != 0)
    {
        iDigit = iNo % 10;
        iNo = iNo /10;
        if(iDigit > iMax)
        {
            iMax = iDigit;
        }
    }
    return iMax;
}
*/

// Using Recursion
int LargestDigit(int iNo)
{
    int iDigit = 0;
    static int iMax = 0;
    if(iNo != 0)
    {
        iDigit = iNo % 10;
        iNo = iNo /10;
        if(iDigit > iMax)
        {
            iMax = iDigit;
        }
        LargestDigit(iNo);
    }
    return iMax;
}

int main()
{
    int iRet = 0, iValue = 0;
    printf("Enter the number : \n");
    scanf("%d",&iValue);    
    iRet = LargestDigit(iValue);
    printf("Largest digit in the number %d is : %d",iValue,iRet);

    return EXIT_SUCCESS;
}