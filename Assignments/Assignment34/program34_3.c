#include<stdio.h>
#include<stdlib.h>

//////////////////////////////
//
//  Function Name : StrLen
//  Description   : Write recursive program to display string length
//  Input         : Integer
//  Output        : Integer
//  Author        : Prathamesh Vitthal Gaikwad
//  Date          : 14/12/2026
//
//////////////////////////////

int StrLen(char *str){
    static int iCount = 0;

    if(*str != 0){
        iCount++;
        str++;
        StrLen(str);
    }

    return iCount;
}

int main(){
    char arr[50] = {'\0'};
    int iRet = 0;

    printf("Enter the string : ");
    scanf("%[^'\n']s",arr);

    iRet = StrLen(arr);
    printf("Count is : %d\n",iRet);

    return EXIT_SUCCESS;
}