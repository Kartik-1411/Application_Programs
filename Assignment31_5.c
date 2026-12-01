#include<stdio.h>
#include<stdlib.h>

int DigitSum(int Arr[], int iLength)
{
    int iCnt = 0, iDigit = 0, iNo = 0, iSum = 0;
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        iDigit = 0;
        iSum = 0;
        iNo = Arr[iCnt];
        
        while(iNo != 0)
        {
            iDigit = iNo % 10;
            iNo = iNo / 10;
            iSum = iSum + iDigit;
        }
        printf("%d\n",iSum);
    }
}



int main()
{
    int * ptr = NULL;
    int iSize = 0, iCnt = 0;
    

    printf("Enter the number of elements : \n");
    scanf("%d",&iSize);

    ptr = (int*)malloc(iSize * sizeof(int));

    printf("Enter the elements : \n");
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    printf("Sum of digits of each number is:\n");
    DigitSum(ptr,iSize);

    free(ptr);
    
    return EXIT_SUCCESS;
}