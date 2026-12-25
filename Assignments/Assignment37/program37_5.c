#include<stdio.h>
#include<stdlib.h>

//////////////////////////////
//
//  Function Name : SumDigit
//  Description   : Display sum of digit in number of link list
//  Input         : PNODE
//  Output        : 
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


void SumDigit(PNODE first){
    int iDigit = 0;
    int iSum = 0;
    int temp = 0;

    while(first != NULL){
        iSum = 0;
        temp = first->data;

        while(temp != 0){
            iDigit = temp % 10;
            iSum = iSum + iDigit;
            temp = temp / 10;
        }

        printf("%d\t",iSum);

        first = first->next;
    }
}


int main(){
    PNODE head = NULL;

    InsertFirst(&head,640);
    InsertFirst(&head,240);
    InsertFirst(&head,20);
    InsertFirst(&head,230);
    InsertFirst(&head,110);

    SumDigit(head);

    return EXIT_SUCCESS;
}