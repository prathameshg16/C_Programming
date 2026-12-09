#include<stdio.h>
#include<stdlib.h>

//////////////////////////////
//
//  Function Name : Display
//  Description   : Accept n no. from user and display elements that are even and divisible by 5.
//  Input         : Array (int), Integer
//  Output        : 
//  Author        : Prathamesh Vitthal Gaikwad
//  Date          : 9/12/2026
//
//////////////////////////////

void Display(int arr[],int iLength){
    int iCnt = 0;

    printf("Elements which are even and divisible by 5 are :\n");
    for(iCnt = 0; iCnt < iLength; iCnt++){
        if((((arr[iCnt] % 2) == 0) && ((arr[iCnt] % 5) == 0))){
            printf("%d\n",arr[iCnt]);
        }
    }
}

int main(){
    int iSize = 0, iCnt = 0;
    int *p = NULL;

    printf("Enter the no. of elements : ");
    scanf("%d",&iSize);

    p = (int*)malloc(iSize*sizeof(int));

    printf("Enter the elements :\n");
    for(iCnt = 0; iCnt < iSize; iCnt++){
        scanf("%d",&p[iCnt]);
    }

    Display(p,iSize);

    free(p);

    return EXIT_SUCCESS;
}