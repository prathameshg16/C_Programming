#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

//////////////////////////////
//
//  Function Name : Check
//  Description   : Accept n no. from user and a value then check whether the value is present in array or not
//  Input         : Array (int), Integer, Integer
//  Output        : Boolean
//  Author        : Prathamesh Vitthal Gaikwad
//  Date          : 9/12/2026
//
//////////////////////////////

BOOL Check(int arr[], int iLength, int iNo){
    int iCnt = 0;
    BOOL bFlag = FALSE;

    for(iCnt = 0; iCnt < iLength; iCnt++){
        if(arr[iCnt] == iNo){
            bFlag = TRUE;
            break;
        }
    }

    return bFlag;
}

int main(){
    int iSize = 0, iCnt = 0, iValue = 0;
    int *p = NULL;
    BOOL bRet = FALSE;

    printf("Enter the number of elements : ");
    scanf("%d",&iSize);

    printf("Enter the number to search : ");
    scanf("%d",&iValue);

    p = (int*)malloc(iSize*sizeof(int));

    printf("Enter the elements : \n");
    for(iCnt = 0; iCnt < iSize; iCnt++){
        scanf("%d",&p[iCnt]);
    }

    bRet = Check(p,iSize,iValue);

    if(bRet == TRUE){
        printf("Element is present in array\n");
    }
    else{
        printf("Element not present in array\n");
    }

    free(p);

    return EXIT_SUCCESS;
}