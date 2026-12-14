#include<stdio.h>
#include<stdlib.h>

//////////////////////////////
//
//  Function Name : Min
//  Description   : Write recursive program to display minimum digit from no.
//  Input         : Integer
//  Output        : Integer
//  Author        : Prathamesh Vitthal Gaikwad
//  Date          : 14/12/2026
//
//////////////////////////////

int Min(int iNo){
    static int iDigit = 0, iMin = 999;

    if(iNo != 0){
        iDigit = iNo % 10;
        if(iDigit < iMin){
            iMin = iDigit;
        }
        iNo = iNo / 10;
        Min(iNo);
    }

    return iMin;
}

int main(){
    int iValue = 0, iRet = 0;

    printf("Enter the number : ");
    scanf("%d",&iValue);

    iRet = Min(iValue);
    printf("Minimum is : %d\n",iRet);
    return EXIT_SUCCESS;
}