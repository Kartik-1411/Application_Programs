#include<stdio.h>
#include<stdlib.h>

void Digits(int Arr[], int iLength)
{
    int iCnt = 0, iDigit = 0, iNo = 0;
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        iDigit = 0;
        iNo = Arr[iCnt];

        while(iNo != 0)
        {
            iNo = iNo / 10;
            iDigit++;
        }
        if(iDigit == 3)
        {
            printf("%d\n",Arr[iCnt]);
        }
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

    printf("Numbers which have 3 digits in them are :\n");
    Digits(ptr,iSize);

    free(ptr);
    
    return EXIT_SUCCESS;
}