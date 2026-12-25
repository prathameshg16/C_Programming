#include<stdio.h>
#include<stdlib.h>

//////////////////////////////
//
//  Function Name : Addition
//  Description   : Display sum of even element from the link list
//  Input         : PNODE
//  Output        : Integer
//  Author        : Prathamesh Vitthal Gaikwad
//  Date          : 25/12/2026
//
//////////////////////////////

typedef struct node{
    int data;
    struct node *next;
}NODE,  *PNODE, **PPNODE;

void InsertFirst(PPNODE first, int iNo){
    PNODE newn  = NULL;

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


int Addition(PNODE first){
    int iSum = 0;

    while(first != NULL){
        if((first->data) % 2 == 0){
            iSum = iSum + first->data;
        }
        first = first->next;
    }

    return iSum;
}

int main(){
    PNODE head = NULL;
    int iRet = 0;

    InsertFirst(&head,41);
    InsertFirst(&head,32);
    InsertFirst(&head,20);
    InsertFirst(&head,11);

    iRet = Addition(head);
    printf("Addition of even elements is : %d\n",iRet);

    return EXIT_SUCCESS;
}