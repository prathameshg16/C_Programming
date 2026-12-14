#include<stdio.h>
#include<stdlib.h>

//////////////////////////////
//
//  Function Name : Display
//  Description   : Write recursive program to display pattern (5 4 3 2 1) when input freq is given
//  Input         : Integer
//  Output        : 
//  Author        : Prathamesh Vitthal Gaikwad
//  Date          : 14/12/2026
//
//////////////////////////////

void Display(int iNo){
    int iCnt = iNo;

    if(iCnt > 0){
        printf("%d\t",iCnt);
        iCnt--;
        Display(iCnt);
    }
}

int main(){
    int iValue = 0;

    printf("Enter the frequency : ");
    scanf("%d",&iValue);

    Display(iValue);

    return EXIT_SUCCESS;
}