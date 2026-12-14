#include<stdio.h>
#include<stdlib.h>

//////////////////////////////
//
//  Function Name : ReverseNo
//  Description   : Write recursive program to display a no. in reverse
//  Input         : Integer
//  Output        : Integer
//  Author        : Prathamesh Vitthal Gaikwad
//  Date          : 14/12/2026
//
//////////////////////////////

int ReverseNo(int iNo){
    static int iRev = 0, iDigit = 0;

    if(iNo != 0){
        iDigit = iNo % 10;
        iRev = (iRev * 10) + iDigit;
        iNo = iNo / 10;
        ReverseNo(iNo);
    }

    return iRev;
}

int main(){
    int iValue = 0, iRet = 0;

    printf("Enter the number : ");
    scanf("%d",&iValue);

    iRet = ReverseNo(iValue);
    printf("%d\n",iRet);
    return EXIT_SUCCESS;
}