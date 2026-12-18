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

void DisplayProduct(PNODE first)
{
    int iDigit = 0, iNum = 0, iMult = 0;
    while(first != NULL)
    {
        iNum = first->data;
        iMult = 1;
        while(iNum != 0)
        {
            iDigit = iNum % 10;
            if(iDigit == 0)
            {
                iDigit = 1;
            }
            iNum = iNum / 10;
            iMult = iMult * iDigit; 
        }
        printf("%d\t",iMult);
        
        first = first->next;
    }
}

int main()
{
    int iRet = 0;
    PNODE head = NULL;

    InsertFirst(&head,41);
    InsertFirst(&head,32);
    InsertFirst(&head,20);
    InsertFirst(&head,11);

    Display(head);

    printf("Products of all digits of each element of the linked list are : \n");
    DisplayProduct(head);

    return EXIT_SUCCESS;
}