#include<stdio.h>
#include<stdlib.h>

//////////////////////////////
//
//  Function Name : WhiteSpace
//  Description   : Write recursive program to display count of white spaces in string
//  Input         : Integer
//  Output        : Integer
//  Author        : Prathamesh Vitthal Gaikwad
//  Date          : 14/12/2026
//
//////////////////////////////

int WhiteSpace(char *str){
    static int iCount = 0;

    if(*str != '\0'){
        if(*str == ' '){
            iCount++;
        } 
        str++;
        WhiteSpace(str);
    }

    return iCount;
}

int main(){
    int iRet = 0;
    char arr[50] = {'\0'};

    printf("Enter the string : ");
    scanf("%[^'\n']s",arr);

    iRet = WhiteSpace(arr);
    printf("%d\n",iRet);

    return EXIT_SUCCESS;
}