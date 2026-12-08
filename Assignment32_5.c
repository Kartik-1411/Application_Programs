#include<stdio.h>
#include<stdlib.h>

// Using Iteration 
/*
void Display()
{
    char ch = '\0';
    ch = 'a';
    while(ch <= 'f')
    {
        printf("%c\t",ch);
        ch++;
    }
}
*/

// Using Recursion
void Display()
{
    static char ch = 'a';
    if(ch <= 'f')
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