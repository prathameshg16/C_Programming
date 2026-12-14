#include<stdio.h>
#include<stdlib.h>

//////////////////////////////
//
//  Function Name : Display
//  Description   : Write recursive program to display pattern (5 * 4 * 3 * 2 * 1 *)
//  Input         : Integer
//  Output        : 
//  Author        : Prathamesh Vitthal Gaikwad
//  Date          : 14/12/2026
//
//////////////////////////////

void Display(){
    static int iCnt = 5;

    if(iCnt > 0){
        printf("%d\t*\t",iCnt);
        iCnt--;
        Display();
    }
}

int main(){
    Display();

    return EXIT_SUCCESS;
}