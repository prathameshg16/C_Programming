#include<stdio.h>
#include<stdlib.h>

//////////////////////////////
//
//  Function Name : FirstOccur
//  Description   : Accept n no. from user and a value then return the index of first occurenece of the value
//  Input         : Array (int), Integer, Integer
//  Output        : Integer
//  Author        : Prathamesh Vitthal Gaikwad
//  Date          : 9/12/2026
//
//////////////////////////////

int FirstOccur(int arr[], int iLength, int iNo){
    int iCnt = 0;
    int iIndex = -1;

    for(iCnt = 0; iCnt < iLength; iCnt++){
        if(arr[iCnt] == iNo){
            iIndex = iCnt;
            break;
        }
    }

    return iIndex;
}

int main(){
    int iSize =0, iCnt = 0, iValue = 0;
    int *p = NULL;
    int iRet = 0;

    printf("Enter the number of elements : ");
    scanf("%d",&iSize);

    printf("Enter the value to search : ");
    scanf("%d",&iValue);

    p = (int*)malloc(iSize*sizeof(int));

    printf("Enter the elements of array : \n");
    for(iCnt = 0; iCnt < iSize; iCnt++){
        scanf("%d",&p[iCnt]);
    }

    iRet = FirstOccur(p,iSize,iValue);

    if(iRet == -1){
        printf("Element is not present in array\n");
    }
    else{
        printf("First occurrence of element is at index : %d\n",iRet);;
    }
    
    free(p);

    return EXIT_SUCCESS;
}