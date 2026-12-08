#include<stdio.h>
#include<stdlib.h>

// Using Iteration 
/*
void Display()
{
    int iCnt = 0;

    iCnt = 5;
    while(iCnt >= 1)
    {
        printf("%d\t",iCnt);
        iCnt--;
    }
}
*/

// Using Recursion

void Display()
{
    static int iCnt = 5;

    if(iCnt >= 1)
    {
        printf("%d\t",iCnt);
        iCnt--;
        Display();
    }
}


int main()
{
    
    Display();

    return EXIT_SUCCESS;
}