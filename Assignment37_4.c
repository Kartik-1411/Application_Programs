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

int SecondMaximum(PNODE first)
{
    int iMax = 0, iMaxSec = 0;

    iMax = first->data;
    iMaxSec = 0;

    while(first != NULL && first->data == iMax)
    {
        first = first->next;
    }

    if(first == NULL)
    {
        printf("No second maximum found\n");
        return -1;
    }

    iMaxSec = first->data;

    while(first != NULL)
    {
        if((first->data) > iMax)
        {
            iMaxSec = iMax;
            iMax = first->data;
        }
        else if(((first->data) < iMax) && ((first->data) > iMaxSec))
        {
            iMaxSec = first->data;
        }
        first = first->next;
        
    }    
    return iMaxSec;
}

int main()
{
    int iRet = 0;
    PNODE head = NULL;


    InsertFirst(&head,240);
    InsertFirst(&head,320);
    InsertFirst(&head,230);
    InsertFirst(&head,110);

    Display(head);

    iRet = SecondMaximum(head);
    if(iRet != -1)
    {
        printf("Second maximum element is : %d",iRet);
    }

    return EXIT_SUCCESS;
}