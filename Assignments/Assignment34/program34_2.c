#include<stdio.h>
#include<stdlib.h>

//////////////////////////////
//
//  Function Name : Sum
//  Description   : Write recursive program and display sum of digits in no.
//  Input         : Integer
//  Output        : Integer
//  Author        : Prathamesh Vitthal Gaikwad
//  Date          : 14/12/2026
//
//////////////////////////////

int Sum(int iNo){
    static int idigit = 1, iSum = 0;

    if(iNo != 0){
        idigit = iNo % 10;
        iSum += idigit;
        iNo = iNo/10;
        Sum(iNo);
    }

    return iSum;
}

int main(){
    int iValue = 0, iRet = 0;

    printf("Enter the number : ");
    scanf("%d",&iValue);

    iRet = Sum(iValue);
    printf("Summation of digits is : %d\n",iRet);

    return EXIT_SUCCESS;
}