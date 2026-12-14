#include<stdio.h>
#include<stdlib.h>

//////////////////////////////
//
//  Function Name : Small
//  Description   : Write recursive program to display count of small char
//  Input         : Integer
//  Output        : Integer
//  Author        : Prathamesh Vitthal Gaikwad
//  Date          : 14/12/2026
//
//////////////////////////////

int Small(char *str){
    static int iCount = 0;

    if(*str != '\0'){
        if(*str >= 'a' && *str <= 'z'){
            iCount++;
        } 
        str++;
        Small(str);
    }

    return iCount;
}

int main(){
    int iRet = 0;
    char arr[50] = {'\0'};

    printf("Enter the string : ");
    scanf("%[^'\n']s",arr);

    iRet = Small(arr);
    printf("%d\n",iRet);

    return EXIT_SUCCESS;
}