#include<stdio.h>
#include<stdlib.h>

//////////////////////////////
//
//  Function Name : Multiply
//  Description   : Write recursive program to display product of digits in a no.
//  Input         : Integer
//  Output        : Integer
//  Author        : Prathamesh Vitthal Gaikwad
//  Date          : 14/12/2026
//
//////////////////////////////

int Multiply(int iNo){
    static int idigit = 1, iMult = 1;

    if(iNo != 0){
        idigit = iNo % 10;
        iMult *= idigit;
        iNo = iNo/10;
        Multiply(iNo);
    }

    return iMult;
}

int main(){
    int iValue = 0, iRet = 0;

    printf("Enter the number : ");
    scanf("%d",&iValue);

    iRet = Multiply(iValue);
    printf("Product of digits is : %d\n",iRet);

    return EXIT_SUCCESS;
}