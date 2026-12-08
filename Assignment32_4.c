#include<stdio.h>
#include<stdlib.h>

// Using Iteration 
/*
void Display()
{
    char ch = '\0';
    ch = 'A';
    while(ch <= 'F')
    {
        printf("%c\t",ch);
        ch++;
    }
}
*/

// Using Recursion

void Display()
{
    static char ch = 'A';
    if(ch <= 'F')
    {
        printf("%c\t",ch);
        ch++;
        Display();
    }
}


int main()
{
    
    Display();

    return EXIT_SUCCESS;
}