#include<stdio.h>
#include<stdlib.h>

//////////////////////////////
//
//  Function Name : SecondMax
//  Description   : Display second maximum element from link list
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


int SecondMax(PNODE first){
    int iMax1 = 0;
    int iMax2 = 0;

    PNODE temp = NULL;

    temp = first;
    while(temp != NULL){
        if((iMax1 < (temp->data))){
            iMax1 = temp->data;
        }
        temp = temp->next;
    }

    while(first != NULL){
        if((iMax1 > (first->data) && (iMax2 < first->data))){
            iMax2 = first->data;
        }
        first = first->next;
    }

    return iMax2;
}


int main(){
    PNODE head = NULL;
    int iRet = 0;

    InsertFirst(&head,240);
    InsertFirst(&head,320);
    InsertFirst(&head,230);
    InsertFirst(&head,110);

    iRet = SecondMax(head);
    printf("Second maximum element is : %d\n",iRet);

    return EXIT_SUCCESS;
}