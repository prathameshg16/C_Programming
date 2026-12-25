#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

//////////////////////////////
//
//  Function Name : DisplayPallindrome
//  Description   : Display link list elements that are pallindrome
//  Input         : PNODE
//  Output        : 
//  Author        : Prathamesh Vitthal Gaikwad
//  Date          : 25/12/2026
//
//////////////////////////////

typedef struct node{
    int data;
    struct node *next;
}NODE, *PNODE, **PPNODE;

void InsertFirst(PPNODE first, int iNo){
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = iNo;
    newn->next = NULL;

    if(*first == NULL){
        *first = newn;
    }
    else{
        newn->next = *first;
        *first = newn;
    }
}


void DisplayPallindrome(PNODE first){
    int iDigit = 0;
    int iRev = 0;
    int temp = 0;
    int copy = 0;
    bool bFlag = false;

    while(first != NULL){
        iRev = 0;
        temp = first->data;
        copy = first->data;
        
        while(temp != 0){
            iDigit = temp % 10;
            iRev = (iRev * 10) + iDigit;
            temp = temp / 10;
        }

        if(copy == iRev){
            printf("%d\t",copy);
        }

        first = first->next;
    }
}


int main(){
    PNODE head = NULL;

    InsertFirst(&head,89);
    InsertFirst(&head,6);
    InsertFirst(&head,414);
    InsertFirst(&head,17);
    InsertFirst(&head,28);
    InsertFirst(&head,11);

    DisplayPallindrome(head);

    return EXIT_SUCCESS;
}