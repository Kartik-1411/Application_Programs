#include<stdio.h>
#include<stdlib.h>

int Frequency(int Arr[],int iLength,int iNo)
{
    int iStart = 0, iEnd = 0, iFrequency = 0;

    for(iStart = 0,iEnd = iLength-1; iStart <= iEnd; iStart++,iEnd--)
    {
        if(iStart != iEnd)
        {
            if((Arr[iStart] == iNo))
            {
                iFrequency++;
            }
            if((Arr[iEnd] == iNo))
            {
                iFrequency++;
            }
        }
        else
        {
            if(Arr[iStart] == iNo)
            {
                iFrequency++;
            }
        }
    }

    return iFrequency;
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

    printf("Enter the number whose frequency you want to check : \n");
    scanf("%d",&iValue);

    iRet = Frequency(ptr, iSize,iValue);
    printf("Frequency of %d is : %d\n",iValue,iRet);
    
    // Dellocate the memory
    free(ptr);

    return EXIT_SUCCESS;
}