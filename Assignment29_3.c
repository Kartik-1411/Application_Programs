#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL Check11(int Arr[],int iLength)
{
    int iStart = 0, iEnd = 0;
    BOOL bFlag = FALSE;

    for(iStart = 0,iEnd = iLength-1; iStart <= iEnd; iStart++,iEnd--)
    {
        if((Arr[iStart] == 11) || (Arr[iEnd] == 11))
        {
            bFlag = TRUE;
            break;
        }
    }

    return bFlag;
}

int main()
{
    int iSize = 0, iCnt = 0;
    int * ptr = NULL;
    BOOL bRet = FALSE;

    printf("Enter the number of elements : \n");
    scanf("%d",&iSize);

    // Allocate the memory
    ptr = (int*)malloc(iSize * sizeof(int));

    if(ptr == NULL)
    {
        printf("Unable to allocate memory\n");
        return EXIT_FAILURE;
    }

    printf("Enter %d elements : \n",iSize);

    // Use the memory
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    bRet = Check11(ptr, iSize);
    if(bRet == TRUE)
    {
        printf("11 is present in the given numbers\n");
    }
    else
    {
        printf("11 isn't present in the given numbers\n");
    }
    
    // Dellocate the memory
    free(ptr);

    return EXIT_SUCCESS;
}