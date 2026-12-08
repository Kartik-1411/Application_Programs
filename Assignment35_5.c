#include<stdio.h>
#include<stdlib.h>

// Using Iteration 
/*
int Reverse(int iNo)
{
    int iDigit = 0, RevNo = 0;
    while(iNo != 0)
    {
        iDigit = iNo % 10;
        iNo = iNo / 10;
        RevNo = (10 * RevNo) + iDigit; 
    }
    return RevNo;
}
*/      

// Using Recursion
int Reverse(int iNo)
{
    int iDigit = 0; 
    static int RevNo = 0;
    if(iNo != 0)
    {
        iDigit = iNo % 10;
        iNo = iNo / 10;
        RevNo = (10 * RevNo) + iDigit;
        Reverse(iNo); 
    }
    return RevNo;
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
        iRet = Reverse(iValue);
        printf("Reversed number is : %d",iRet);
    }    
    return EXIT_SUCCESS;
}