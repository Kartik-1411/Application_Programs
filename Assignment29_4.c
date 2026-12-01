#include<stdio.h>
#include<stdlib.h>

int Frequency(int Arr[],int iLength)
{
    int iStart = 0, iEnd = 0, iFrequency = 0;

    for(iStart = 0,iEnd = iLength-1; iStart <= iEnd; iStart++,iEnd--)
    {
        if(iStart != iEnd)
        {
            if((Arr[iStart] == 11))
            {
                iFrequency++;
            }
            if((Arr[iEnd] == 11))
            {
                iFrequency++;
            }
        }
        else
        {
            if(Arr[iStart] == 11)
            {
                iFrequency++;
            }
        }
    }

    return iFrequency;
}

int main()
{
    int iSize = 0, iCnt = 0;
    int * ptr = NULL;
    int iRet = 0;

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

    iRet = Frequency(ptr, iSize);
    printf("Frequency of 11 is : %d\n",iRet);
    
    // Dellocate the memory
    free(ptr);

    return EXIT_SUCCESS;
}