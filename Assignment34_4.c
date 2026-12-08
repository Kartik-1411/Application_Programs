#include<stdio.h>
#include<stdlib.h>
/*
// Using Iteration 
int Factorial(int iNo)
{
    int iFact = 1, iCnt = 1;
    while(iCnt <= iNo)
    {
        iFact = iFact * iCnt;
        iCnt++;
    }

    return iFact;
}
*/

// Using Recursion
int Factorial(int iNo)
{
    static int iFact = 1, iCnt = 1;
    if(iCnt <= iNo)
    {
        iFact = iFact * iCnt;
        iCnt++;
        Factorial(iNo);
    }
    return iFact;
}

int main()
{
    int iValue = 0, iRet = 0;
    printf("Enter the number : \n");
    scanf("%d",&iValue);    
    iRet = Factorial(iValue);
    printf("Factorial is : %d",iRet);

    return EXIT_SUCCESS;
}