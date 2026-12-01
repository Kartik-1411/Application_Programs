#include<stdio.h>
#include<stdlib.h>


int Difference(int Arr[],int iLength)
{
    int iSumEven = 0, iSumOdd = 0, iCnt = 0, iDiff = 0;
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] % 2 == 0)
        {
            iSumEven = iSumEven + Arr[iCnt];
        }
        else
        {
            iSumOdd = iSumOdd + Arr[iCnt];
        }
    }

    iDiff = iSumEven - iSumOdd;
    return iDiff;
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

    iRet = Difference(ptr, iSize);

    printf("The difference between summation of even elements and summation of odd elements is : %d\n",iRet);

    // Dellocate the memory
    free(ptr);

    return EXIT_SUCCESS;
}