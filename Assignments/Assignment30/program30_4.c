#include<stdio.h>
#include<stdlib.h>

//////////////////////////////
//
//  Function Name : Range
//  Description   : Accept n no. from user and a range then display all values in that range
//  Input         : Array (int), Integer, Integer, Integer
//  Output        : 
//  Author        : Prathamesh Vitthal Gaikwad
//  Date          : 9/12/2026
//
//////////////////////////////

void Range(int arr[],int iLength, int iRange1, int iRange2){
    int iCnt = 0;

    printf("Elements in the range are : \n");
    for(iCnt = 0; iCnt < iLength; iCnt++){
        if(arr[iCnt] >= iRange1 && arr[iCnt] <= iRange2){
            printf("%d\n",arr[iCnt]);
        }
    }
}

int main(){
    int iSize = 0, iCnt = 0, iValue1 = 0, iValue2 = 0;
    int *p = NULL;

    printf("Enter the number of elements : ");
    scanf("%d",&iSize);

    printf("Enter the range1 : ");
    scanf("%d",&iValue1);

    printf("Enter the range2 : ");
    scanf("%d",&iValue2);

    p = (int*)malloc(iSize*sizeof(int));

    printf("Enter the elements : \n");
    for(iCnt = 0; iCnt < iSize; iCnt++){
        scanf("%d",&p[iCnt]);
    }

    Range(p,iSize,iValue1,iValue2);

    free(p);

    return EXIT_SUCCESS;
}