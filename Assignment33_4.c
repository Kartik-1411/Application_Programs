#include<stdio.h>
#include<stdlib.h>

// Using Iteration 
/*                                              
void Display(int iNo)                          
{
    int iCnt = 0;
    char ch = '\0';                                        
                                                
    iCnt = 1;                               
    ch = 'a';
    while(iCnt <= iNo)
    {
        printf("%c\t",ch);
        iCnt++;
        ch++;
    }
}
*/

// Using Recursion
void Display(int iNo)                          
{
    static int iCnt = 1;
    static char ch = 'A';                                        
                                                                               
    if(iCnt <= iNo)
    {
        printf("%c\t",ch);
        iCnt++;
        ch++;
        Display(iNo);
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