#include<stdio.h>
#include<stdlib.h>

//////////////////////////////
//
//  Function Name : Display
//  Description   : Write recursive program to display pattern (1 2 3 4 5) when input freq is given
//  Input         : Integer
//  Output        : 
//  Author        : Prathamesh Vitthal Gaikwad
//  Date          : 14/12/2026
//
//////////////////////////////

void Display(int iNo){
    static int iCnt = 1;

    if(iCnt <= iNo){
        printf("%d\t",iCnt);
        iCnt++;
        Display(iNo);
    }
}

int main(){
    int iValue = 0;

    printf("Enter the frequency to print : ");
    scanf("%d",&iValue);

    Display(iValue);

    return EXIT_SUCCESS;
}