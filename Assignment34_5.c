#include<stdio.h>
#include<stdlib.h>

// Using Iteration
/* 
int DigitProduct(int iNo)
{
    int iDigit = 0, iMult = 1;
    while(iNo != 0)
    {
        iDigit = iNo % 10;
        iNo = iNo / 10;
        iMult = iMult * iDigit;
    }

    return iMult;
}
*/

// Using Recursion
int DigitProduct(int iNo)
{
    static int iMult = 1;
    int iDigit = 0;
    if(iNo != 0)
    {
        iDigit = iNo % 10;
        iNo = iNo / 10;
        iMult = iMult * iDigit;
        DigitProduct(iNo);
    }

    return iMult;
}

int main()
{
    int iValue = 0, iRet = 0;
    printf("Enter the number : \n");
    scanf("%d",&iValue);    
    iRet = DigitProduct(iValue);
    printf("Product of digits is : %d",iRet);

    return EXIT_SUCCESS;
}