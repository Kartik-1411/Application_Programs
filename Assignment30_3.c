#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

int LastOccurrence(int Arr[],int iLength,int iNo)
{
    int iCnt = 0, index = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if((Arr[iCnt] == iNo))
        {
            index = iCnt;
        }
    }
    return index;
}

int main()
{
    int iSize = 0, iCnt = 0, iRet = 0, iValue = 0;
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

    printf("Enter the number whose index of last occurrence you want to check : \n");
    scanf("%d",&iValue);

    iRet = LastOccurrence(ptr, iSize, iValue);
    printf("Index of last occurrence of %d is %d",iValue,iRet);
    
    // Dellocate the memory
    free(ptr);

    return EXIT_SUCCESS;
}