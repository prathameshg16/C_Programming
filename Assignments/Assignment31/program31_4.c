#include<stdio.h>
#include<stdlib.h>

//////////////////////////////
//
//  Function Name : Digits
//  Description   : Accept n no. from user and display all such elements which contains 3 digits in it
//  Input         : Array (int), Integer
//  Output        : 
//  Author        : Prathamesh Vitthal Gaikwad
//  Date          : 9/12/2026
//
//////////////////////////////


void Digits(int arr[], int iLength){
    int iCnt = 0;
    
    while(iCnt < iLength){
        int iCount = 0;
        int temp = arr[iCnt];
        while( temp != 0){
            temp = temp /10;
            iCount++;
        }
        
        if(iCount == 3){
                printf("%d\n",arr[iCnt]);
        }

        iCnt++;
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

    Digits(p,iSize);

    free(p);

    return EXIT_SUCCESS;
}