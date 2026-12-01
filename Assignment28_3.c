#include<stdio.h>
#include<stdlib.h>


void Display(int Arr[],int iLength)
{
    int iCnt = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if((Arr[iCnt] % 2 == 0) && (Arr[iCnt] % 5 == 0))
        {
            printf("%d  ",Arr[iCnt]);
        }
    }

}

int main()
{
    int iSize = 0, iCnt = 0;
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

    printf("Elements which are even and divisible by 5 are : \n");
    Display(ptr, iSize);

    // Dellocate the memory
    free(ptr);

    return EXIT_SUCCESS;
}