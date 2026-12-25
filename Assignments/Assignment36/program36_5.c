#include<stdio.h>
#include<stdlib.h>

//////////////////////////////
//
//  Function Name : Minimum
//  Description   : Return the minimum element in link list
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


int Minimum(PNODE first){
    if(first == NULL){
        printf("LL is empty.\n");
        return -1;
    }

    int iMin = first->data;

    while(first != NULL){
        if((first->data) < iMin){
            iMin = first->data;
        }
        first = first->next;
    }
    return iMin;
}


int main(){
    PNODE head = NULL;
    int iRet = 0;

    InsertFirst(&head,240);
    InsertFirst(&head,320);
    InsertFirst(&head,20);
    InsertFirst(&head,230);
    InsertFirst(&head,110);

    iRet = Minimum(head);
    printf("Minimum element is : %d\n",iRet);

    return EXIT_SUCCESS;
}