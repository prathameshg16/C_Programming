#include<stdio.h>
#include<stdlib.h>

//////////////////////////////
//
//  Function Name : Minimum
//  Description   : Accept n no. from user and return the minimum number from the array
//  Input         : Array (int), Integer
//  Output        : Integer
//  Author        : Prathamesh Vitthal Gaikwad
//  Date          : 9/12/2026
//
//////////////////////////////


int Minimum(int arr[], int iLength){
    int iCnt = 0;
    int iMin = arr[0];

    for(int iCnt = 1; iCnt < iLength; iCnt++){
        if(arr[iCnt] < iMin){
            iMin = arr[iCnt];
        }
    }

    return iMin;
}

int main(){
    int iSize = 0, iCnt = 0;
    int *p = NULL;
    int iRet = 0;

    printf("Enter the no. of elements : ");
    scanf("%d",&iSize);

    p = (int*)malloc(iSize*sizeof(int));

    printf("Enter the elements :\n");
    for(iCnt = 0; iCnt < iSize; iCnt++){
        scanf("%d",&p[iCnt]);
    }

    iRet = Minimum(p,iSize);
    printf("Minimum element is : %d\n",iRet);

    free(p);

    return EXIT_SUCCESS;
}