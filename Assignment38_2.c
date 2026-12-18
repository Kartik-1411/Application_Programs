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

void DisplayPallindrome(PNODE first)
{
    int iDigit = 0, iNum = 0, RevNum = 0;
    while(first != NULL)
    {
        iNum = first->data;
        RevNum = 0;
        while(iNum != 0)
        {
            iDigit = iNum % 10;
            iNum = iNum / 10;
            RevNum = (RevNum * 10) + iDigit; 
        }
        if(RevNum == (first->data))
        {
            printf("%d\t",first->data);
        }
        first = first->next;
    }
}

int main()
{
    int iRet = 0;
    PNODE head = NULL;

    InsertFirst(&head,89);
    InsertFirst(&head,6);
    InsertFirst(&head,414);
    InsertFirst(&head,17);
    InsertFirst(&head,28);
    InsertFirst(&head,11);

    Display(head);

    printf("All pallindrome elements of the linked list are : \n");
    DisplayPallindrome(head);

    return EXIT_SUCCESS;
}