#include<stdio.h>
#include<stdlib.h>

//////////////////////////////
//
//  Function Name : Frequency
//  Description   : Accept n no. from user and return the difference between frequency of even elements and odd elements.
//  Input         : Array (int), Integer
//  Output        : Integer
//  Author        : Prathamesh Vitthal Gaikwad
//  Date          : 9/12/2026
//
//////////////////////////////

int Frequency(int arr[], int iLength){
    int iCnt = 0;
    int iCountEven = 0, iCountOdd = 0;   

    for(iCnt = 0; iCnt < iLength; iCnt++){
        if(arr[iCnt]%2 == 0){
            iCountEven++;
        }
        else{
            iCountOdd++;
        }
    }

    return (iCountEven - iCountOdd);
}

int main(){
    int iSize = 0, iCnt = 0;
    int *p = NULL;
    int iRet = 0;

    printf("Enter the number of elements : ");
    scanf("%d",&iSize);

    p = (int*)malloc(iSize*sizeof(int));

    printf("Enter the elements :\n");
    for(iCnt = 0; iCnt < iSize; iCnt++){
        scanf("%d",&p[iCnt]);
    }

    iRet = Frequency(p,iSize);
    printf("Result is : %d\n",iRet);

    free(p);

    return EXIT_SUCCESS;
}