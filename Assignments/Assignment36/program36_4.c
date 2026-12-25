#include<stdio.h>
#include<stdlib.h>

//////////////////////////////
//
//  Function Name : Maximum
//  Description   : Return the maximum element in link list
//  Input         : PNODE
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


int Maximum(PNODE first){
    if(first == NULL){
        printf("LL is empty.\n");
        return -1;
    }

    int iMax = 0;

    while(first != NULL){
        if((first->data) > iMax){
            iMax = first->data;
        }
        first = first->next;
    }

    return iMax;
}


int main(){
    PNODE head = NULL;
    int iRet = 0;

    InsertFirst(&head,240);
    InsertFirst(&head,320);
    InsertFirst(&head,230);
    InsertFirst(&head,110);

    iRet = Maximum(head);
    printf("Maximum element is : %d\n",iRet);

    return EXIT_SUCCESS;
}