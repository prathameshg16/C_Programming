#include<stdio.h>
#include<stdlib.h>

//////////////////////////////
//
//  Function Name : SearchLastOcc
//  Description   : Return the last occurence of element in link list
//  Input         : PNODE , Integer
//  Output        : Integer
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


int SearchLastOcc(PNODE first, int iNo){
    if(first == NULL){
        printf("LL is empty.\n");
        return -1;
    }

    int iCnt = 0;
    int iPos = 0;

    iCnt = 1;
    while(first != NULL){
        if(first->data == iNo){
            iPos = iCnt;
        }
        iCnt++;
        first = first->next;
    }

    return iPos;
}


int main(){
    PNODE head = NULL;
    int iRet = 0;

    InsertFirst(&head,70);
    InsertFirst(&head,30);
    InsertFirst(&head,50);
    InsertFirst(&head,40);
    InsertFirst(&head,30);
    InsertFirst(&head,20);
    InsertFirst(&head,10);

    iRet = SearchLastOcc(head,30);
    printf("First occurence at position : %d\n",iRet);

    return EXIT_SUCCESS;
}