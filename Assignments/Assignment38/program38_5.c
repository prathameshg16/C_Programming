#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

//////////////////////////////
//
//  Function Name : DisplayLarge
//  Description   : Display large digit of each element in link list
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


void DisplayLarge(PNODE first){
    int iDigit = 0;
    int iLarge = 0;
    int temp = 0;

    while(first != NULL){
        iLarge = 0;
        temp = first->data;

        while(temp != 0){
            iDigit = temp % 10;
            if(iLarge < iDigit){
                iLarge = iDigit;
            }
            temp = temp / 10;
        }

        printf("%d\t",iLarge);

        first = first->next;
    }
}


int main(){
    PNODE head = NULL;

    InsertFirst(&head,419);
    InsertFirst(&head,532);
    InsertFirst(&head,250);
    InsertFirst(&head,11);

    DisplayLarge(head);

    return EXIT_SUCCESS;
}