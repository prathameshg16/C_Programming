#include<stdio.h>
#include<stdlib.h>

//////////////////////////////
//
//  Function Name : Display
//  Description   : Write recursive program to display pattern (1 2 3 4 5)
//  Input         : Integer
//  Output        : 
//  Author        : Prathamesh Vitthal Gaikwad
//  Date          : 14/12/2026
//
//////////////////////////////

void Display(){
    static int iCnt = 1;

    if(iCnt <= 5){
        printf("%d\t",iCnt);
        iCnt++;
        Display();
    }
}

int main(){
    Display();

    return EXIT_SUCCESS;
}