#include<stdio.h>
#include<stdlib.h>

//////////////////////////////
//
//  Function Name : Frequency
//  Description   : Accept n no. from user and return the frequency of 11
//  Input         : Array (int), Integer
//  Output        : Integer
//  Author        : Prathamesh Vitthal Gaikwad
//  Date          : 9/12/2026
//
//////////////////////////////

int Frequency(int arr[], int iLength, int iNo){
    int iCnt = 0;
    int iCount = 0;   

    for(iCnt = 0; iCnt < iLength; iCnt++){
        if(arr[iCnt] == iNo){
            iCount++;
        }
    }

    return iCount;
}

int main(){
    int iSize = 0, iCnt = 0, iValue = 0;
    int *p = NULL;
    int iRet = 0;

    printf("Enter the number of elements : ");
    scanf("%d",&iSize);

    printf("Enter the element to search : ");
    scanf("%d",&iValue);

    p = (int*)malloc(iSize*sizeof(int));

    printf("Enter the elements :\n");
    for(iCnt = 0; iCnt < iSize; iCnt++){
        scanf("%d",&p[iCnt]);
    }

    iRet = Frequency(p,iSize,iValue);
    printf("Result is : %d\n",iRet);

    free(p);

    return EXIT_SUCCESS;
}