#include<stdio.h>
#include<stdlib.h>

//////////////////////////////
//
//  Function Name : LastOccur
//  Description   : Accept n no. from user and a value then return the index of last occurenece of the value
//  Input         : Array (int), Integer, Integer
//  Output        : Integer
//  Author        : Prathamesh Vitthal Gaikwad
//  Date          : 9/12/2026
//
//////////////////////////////

int LastOccur(int arr[], int iLength, int iNo){
    int iCnt = 0;
    int iIndex = -1;

    for(iCnt = 0; iCnt < iLength; iCnt++){
        if(arr[iCnt] == iNo){
            iIndex = iCnt;
        }
    }

    return iIndex;
}

int main(){
    int iSize = 0, iCnt = 0, iValue = 0;
    int *p = NULL;
    int iRet = 0;

    printf("Enter the no. of elemnts : ");
    scanf("%d",&iSize);

    printf("Enter the value to search : ");
    scanf("%d",&iValue);

    p = (int*)malloc(iSize*sizeof(int));

    printf("Enter the elements : \n");
    for(iCnt = 0; iCnt < iSize; iCnt++){
        scanf("%d",&p[iCnt]);
    }

    iRet = LastOccur(p,iSize,iValue);

    if(iRet == -1){
        printf("Element not present in array\n");
    }
    else{
        printf("Last occurenece of element is at index : %d\n",iRet);
    }

    free(p);

    return EXIT_SUCCESS;
}