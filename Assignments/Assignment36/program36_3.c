#include<stdio.h>
#include<stdlib.h>

//////////////////////////////
//
//  Function Name : Addition
//  Description   : Return the addition of all element in link list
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


int Addition(PNODE first){
    if(first == NULL){
        printf("LL is empty.\n");
        return -1;
    }

    int iSum = 0;

    while(first != NULL){
        iSum = iSum + (first->data);
        first = first->next;
    }

    return iSum;
}


int main(){
    PNODE head = NULL;
    int iRet = 0;

    InsertFirst(&head,40);
    InsertFirst(&head,30);
    InsertFirst(&head,20);
    InsertFirst(&head,10);

    iRet = Addition(head);
    printf("Addition is : %d\n",iRet);

    return EXIT_SUCCESS;
}