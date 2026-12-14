#include<stdio.h>
#include<stdlib.h>

//////////////////////////////
//
//  Function Name : Factorial
//  Description   : Write recursive program to display factorial of no.
//  Input         : Integer
//  Output        : Integer
//  Author        : Prathamesh Vitthal Gaikwad
//  Date          : 14/12/2026
//
//////////////////////////////

int Factorial(int iNo){
    static int iFact = 1,iCnt = 1;

    if(iCnt <= iNo){
        iFact = (iFact * iCnt);
        iCnt++;
        Factorial(iNo);
    }

    return iFact;
}

int main(){
    int iRet = 0, iValue = 0;

    printf("Enter the number : ");
    scanf("%d",&iValue);

    iRet = Factorial(iValue);
    printf("Factorial is : %d\n",iRet);

    return EXIT_SUCCESS;
}