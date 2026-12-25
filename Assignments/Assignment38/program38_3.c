#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

//////////////////////////////
//
//  Function Name : DisplayProduct
//  Description   : Display product of each element in link list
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


void DisplayProduct(PNODE first){
    int iDigit = 0;
    int iProd = 1;
    int temp = 0;

    while(first != NULL){
        iProd = 1;
        temp = first->data;

        while(temp != 0){
            iDigit = (temp) % 10;
            if(iDigit != 0){
                iProd = iProd * iDigit;
            }
            temp = (temp) / 10; 
        }

        printf("%d\t",iProd);

        first = first->next;
    }
}


int main(){
    PNODE head = NULL;

    InsertFirst(&head,41);
    InsertFirst(&head,32);
    InsertFirst(&head,20);
    InsertFirst(&head,11);

    DisplayProduct(head);

    return EXIT_SUCCESS;
}