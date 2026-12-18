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

void SumDigit(PNODE first)
{
    int iSum = 0, iDigit = 0, iNum = 0;
    while(first != NULL)
    {
        iSum = 0;
        iNum = first->data;
        while(iNum != 0)
        {
            iDigit = iNum % 10;
            iNum = iNum /10;
            iSum = iSum + iDigit;
        }
        printf("%d\t",iSum);
        first = first->next;
    }
}

int main()
{
    int iRet = 0;
    PNODE head = NULL;

    InsertFirst(&head,640);
    InsertFirst(&head,240);
    InsertFirst(&head,20);
    InsertFirst(&head,230);
    InsertFirst(&head,110);

    Display(head);

    printf("Addition of digits of each element is :\n");
    SumDigit(head);

    return EXIT_SUCCESS;
}