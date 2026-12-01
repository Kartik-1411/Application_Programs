#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

bool Check(int Arr[],int iLength,int iNo)
{
    int iStart = 0, iEnd = 0;
    bool bFlag = false;

    for(iStart = 0,iEnd = iLength-1; iStart <= iEnd; iStart++,iEnd--)
    {
        if((Arr[iStart] == iNo) || (Arr[iEnd] == iNo))
        {
            bFlag = true;
            break;
        }
    }
    return bFlag;
}

int main()
{
    int iSize = 0, iCnt = 0, iRet = 0, iValue = 0;
    int * ptr = NULL;
    bool bRet = false;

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

    bRet = Check(ptr, iSize, iValue);
    if(bRet == true)
    {
        printf("%d is present\n",iValue);
    }
    else
    {
        printf("%d is not present\n",iValue);
    }
    
    // Dellocate the memory
    free(ptr);

    return EXIT_SUCCESS;
}