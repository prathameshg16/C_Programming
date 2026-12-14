#include<stdio.h>
#include<stdlib.h>

//////////////////////////////
//
//  Function Name : Display
//  Description   : Write recursive program to display pattern (A B C D E )
//  Input         : Integer
//  Output        : 
//  Author        : Prathamesh Vitthal Gaikwad
//  Date          : 14/12/2026
//
//////////////////////////////

void Display(){
    static int iCnt = 1;
    static char ch = 'A';

    if(iCnt <= 5){
        printf("%c\t",ch);
        ch++;
        iCnt++;
        Display();
    }
}

int main(){
    Display();

    return EXIT_SUCCESS;
}