#include<stdio.h>
#include<stdlib.h>

// Using Iteration 
/*                                             
void Display(int iNo)                          
{
    int iCnt = 0;
    iCnt = iNo;
    while(iCnt >= 1)
    {
        printf("%d\t*\t",iCnt);
        iCnt--;
    }
}
*/

// Using Recursion
void Display(int iNo)                          
{
    int iCnt = 0;
    iCnt = iNo;
    if(iCnt >= 1)
    {
        printf("%d\t*\t",iCnt);
        Display(iNo-1);
    }
}

int main()
{
    int iValue = 0;
    printf("Enter the number : \n");
    scanf("%d",&iValue);    
    Display(iValue);

    return EXIT_SUCCESS;
}