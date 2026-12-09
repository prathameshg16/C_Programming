#include<stdio.h>
#include<stdlib.h>

//////////////////////////////
//
//  Function Name : Difference
//  Description   : Accept n no. from user and return the difference between sum of even elements and odd elements.
//  Input         : Array (int), Integer
//  Output        : Integer
//  Author        : Prathamesh Vitthal Gaikwad
//  Date          : 9/12/2026
//
//////////////////////////////

int Difference(int arr[], int iLength){
    int iCnt = 0;
    int iEvenSum = 0, iOddSum = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++){
        if((arr[iCnt] % 2 ) == 0){
            iEvenSum += arr[iCnt];
        }
        else{
            iOddSum += arr[iCnt];
        }
    }

    return (iEvenSum - iOddSum);
}

int main(){
    int iSize = 0, iCnt = 0;
    int  *p = NULL;
    int iRet = 0;

    printf("Enter the number of elements : ");
    scanf("%d",&iSize);

    p = (int*)malloc(iSize*sizeof(int));

    printf("Enter the elements :\n");
    for(iCnt = 0; iCnt < iSize; iCnt++){
        scanf("%d",&p[iCnt]);
    }

    iRet = Difference(p,iSize);
    printf("Difference is : %d\n",iRet);

    free(p);

    return EXIT_SUCCESS;
}