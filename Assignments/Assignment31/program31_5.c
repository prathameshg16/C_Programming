#include<stdio.h>
#include<stdlib.h>

//////////////////////////////
//
//  Function Name : DigitsSum
//  Description   : Accept n no. from user and display summation of all digits of number
//  Input         : Array (int), Integer
//  Output        : 
//  Author        : Prathamesh Vitthal Gaikwad
//  Date          : 9/12/2026
//
//////////////////////////////


void DigitsSum(int arr[], int iLength){
    int iCnt = 0;
    
    while(iCnt < iLength){
        int iSum = 0;
        int temp = arr[iCnt];
        while( temp != 0){
            iSum += temp % 10;
            temp = temp /10;
        }
        printf("%d\n",iSum);
        iCnt++;
    }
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

    DigitsSum(p,iSize);

    free(p);

    return EXIT_SUCCESS;
}