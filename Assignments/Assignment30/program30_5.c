#include<stdio.h>
#include<stdlib.h>

//////////////////////////////
//
//  Function Name : Product
//  Description   : Accept n no. from user and calculate product of odd elements
//  Input         : Array (int), Integer
//  Output        : Integer
//  Author        : Prathamesh Vitthal Gaikwad
//  Date          : 9/12/2026
//
//////////////////////////////

int Product(int arr[], int iLength){
    int iCnt = 0; 
    int iOddProd = 1;

    for(iCnt = 0; iCnt < iLength; iCnt++){
        if((arr[iCnt] % 2) != 0){
            iOddProd *= arr[iCnt];
        }
    }

    return iOddProd;
}

int main(){
    int iSize = 0, iCnt = 0;
    int *p = NULL;
    int iRet = 0;

    printf("Enter the number of elements : ");
    scanf("%d",&iSize);

    p = (int*)malloc(iSize*sizeof(int));

    printf("Enter the elements : \n");
    for(iCnt = 0; iCnt < iSize; iCnt++){
        scanf("%D",&p[iCnt]);
    }

    iRet = Product(p,iSize);
    printf("Product of odd elements is : %d\n",iRet);

    free(p);

    return EXIT_SUCCESS;
}