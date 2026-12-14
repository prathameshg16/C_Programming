#include<stdio.h>
#include<stdlib.h>

//////////////////////////////
//
//  Function Name : Max
//  Description   : Write recursive program to display maximum digit from no.
//  Input         : Integer
//  Output        : Integer
//  Author        : Prathamesh Vitthal Gaikwad
//  Date          : 14/12/2026
//
//////////////////////////////

int Max(int iNo){
    static int iDigit = 0, iMax = 0;

    if(iNo != 0){
        iDigit = iNo % 10;
        if(iDigit > iMax){
            iMax = iDigit;
        }
        iNo = iNo / 10;
        Max(iNo);
    }

    return iMax;
}

int main(){
    int iValue = 0, iRet = 0;

    printf("Enter the number : ");
    scanf("%d",&iValue);

    iRet = Max(iValue);
    printf("Maximum is : %d\n",iRet);
    return EXIT_SUCCESS;
}