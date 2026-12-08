#include<stdio.h>
#include<stdlib.h>

// Using Iteration 
/*
int SmallestDigit(int iNo)
{
    int iDigit = 0, iMin = 9;
    while(iNo != 0)
    {
        iDigit = iNo % 10;
        iNo = iNo / 10;
        if(iDigit < iMin)
        {
            iMin = iDigit;
        }
    }
    return iMin;
}
*/

// Using Recursion
int SmallestDigit(int iNo)
{
    int iDigit = 0;
    static int iMin = 9;
    if(iNo != 0)
    {
        iDigit = iNo % 10;
        iNo = iNo / 10;
        if(iDigit < iMin)
        {
            iMin = iDigit;
        }
        SmallestDigit(iNo);
    }
    return iMin;
}

int main()
{
    int iRet = 0;
    int iValue = 0;
    printf("Enter the number : \n");
    scanf("%d",&iValue);
    if(iValue == 0)
    {
        printf("Enter a number greater than 0\n");
        return EXIT_FAILURE;
    }
    else
    {
        iRet = SmallestDigit(iValue);
        printf("Smallest digit in %d is : %d",iValue,iRet);
    }    
    return EXIT_SUCCESS;
}