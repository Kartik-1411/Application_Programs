#include<stdio.h>
#include<stdlib.h>


int FrequencyDifference(int Arr[],int iLength)
{
    int iCnt = 0,iFrequencyOdd = 0, iFrequencyEven = 0, iDiff = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if((Arr[iCnt] % 2 == 0))
        {
            iFrequencyEven++;
        }
        else
        {
            iFrequencyOdd++;
        }
    }

    iDiff = iFrequencyEven - iFrequencyOdd;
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

    iRet = FrequencyDifference(ptr, iSize);
    printf("Difference between frequency of even numbers and frequency of odd numbers is : %d\n",iRet);
    
    // Dellocate the memory
    free(ptr);

    return EXIT_SUCCESS;
}