#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

//////////////////////////////
//
//  Function Name : Check
//  Description   : Accept n no. from user and check if 11 is present or not
//  Input         : Array (int), Integer
//  Output        : Boolean
//  Author        : Prathamesh Vitthal Gaikwad
//  Date          : 9/12/2026
//
//////////////////////////////

BOOL Check(int arr[], int iLength){
    int iCnt = 0;
    BOOL bFlag = FALSE;

    for(iCnt = 0; iCnt < iLength; iCnt++){
        if(arr[iCnt] == 11){
            bFlag = TRUE;
            break;
        }
    }

    return bFlag;
}

int main(){
    int iSize = 0, iCnt = 0;
    int *p = NULL;
    BOOL bRet = FALSE;

    printf("Enter the number of elements : ");
    scanf("%d",&iSize);

    p = (int*)malloc(iSize*sizeof(int));

    printf("Enter the elements :\n");
    for(iCnt = 0; iCnt < iSize; iCnt++){
        scanf("%d",&p[iCnt]);
    }

    bRet = Check(p,iSize);
    
    if(bRet == TRUE){
        printf("11 is present\n");
    }
    else{
        printf("11 is not present\n");
    }

    free(p);

    return EXIT_SUCCESS;
}