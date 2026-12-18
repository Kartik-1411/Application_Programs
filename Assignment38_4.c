#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

struct node
{
    int data;
    struct node * next;
};

typedef struct node NODE;
typedef struct node * PNODE;
typedef struct node ** PPNODE;

void InsertFirst(PPNODE first, int iNo)
{
    PNODE newn = NULL;
    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = iNo;
    newn->next = NULL;

    if(*first == NULL)
    {
        *first = newn;
    }
    else
    {
        newn->next = *first;
        *first = newn;
    }
}

void Display(PNODE first)
{
    while(first != NULL)
    {
        printf("| %d | -> ",first->data);
        first = first->next;
    }
    printf("NULL\n");
}

void DisplaySmallDigit(PNODE first)
{
    int iDigit = 0, iNum = 0, iMin = 0;
    while(first != NULL)
    {
        iNum = first->data;
        iMin = iNum % 10;
        while(iNum != 0)
        {
            iDigit = iNum % 10;
            iNum = iNum / 10;
            
            if(iDigit < iMin)
            {
                iMin = iDigit;
            } 
        }
        printf("%d\t",iMin);
        
        first = first->next;
    }
}

int main()
{
    int iRet = 0;
    PNODE head = NULL;

    InsertFirst(&head,415);
    InsertFirst(&head,532);
    InsertFirst(&head,250);
    InsertFirst(&head,11);

    Display(head);

    printf("Smallest digits of each element of the linked list are : \n");
    DisplaySmallDigit(head);

    return EXIT_SUCCESS;
}