#include<stdio.h>
#include<stdlib.h>

//////////////////////////////
//
//  Function Name : Display
//  Description   : Write recursive program to display pattern (a b c d e) when input freq is given
//  Input         : Integer
//  Output        : 
//  Author        : Prathamesh Vitthal Gaikwad
//  Date          : 14/12/2026
//
//////////////////////////////

void Display(int iNo){
    static int iCnt = 1;
    static char ch = 'a';

    if(iCnt <= iNo){
        printf("%c\t",ch);
        ch++;
        iCnt++;
        Display(iNo);
    }
}

int main(){
    int iValue = 0;

    printf("Enter the frequency : ");
    scanf("%d",&iValue);

    Display(iValue);

    return EXIT_SUCCESS;
}