#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

int Product(int Arr[],int iLength)
{
    int iCnt = 0, iMult= 1;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if((Arr[iCnt] % 2 != 0))
        {
            iMult = iMult * Arr[iCnt];
        }
    }

    return iMult;
}

int main()
{
    int iSize = 0, iCnt = 0, iRet = 0;
    int * ptr = NULL;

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
   
    iRet = Product(ptr, iSize);
    printf("Product of odd elements is %d\n",iRet);
    
    // Dellocate the memory
    free(ptr);

    return EXIT_SUCCESS;
}