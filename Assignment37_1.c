#include<stdio.h>
#include<stdlib.h>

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

void DisplayPerfect(PNODE first)
{
    int i = 0, iSum = 0;

    while(first != NULL)
    {
        if(first->data > 0)
        {
            for(i = 1,iSum = 0; i <= (first->data)/2; i++)
            {
                if((first->data) % i == 0)
                {
                    iSum = iSum + i;
                }
            }

            if(iSum == first->data)
            {
                printf("%d\t",first->data);
            }
        }
        
        first = first->next;
    }
}

int main()
{
    PNODE head = NULL;

    InsertFirst(&head,496);
    InsertFirst(&head,6);
    InsertFirst(&head,41);
    InsertFirst(&head,17);
    InsertFirst(&head,28);
    InsertFirst(&head,11);

    Display(head);

    printf("Perfect elements from the linked list are :\n");
    DisplayPerfect(head);

    return EXIT_SUCCESS;
}