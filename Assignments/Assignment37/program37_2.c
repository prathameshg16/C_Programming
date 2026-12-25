#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

//////////////////////////////
//
//  Function Name : DisplayPrime
//  Description   : Display prime element from the link list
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


void DisplayPrime(PNODE first){
    int i = 0;
    
    while(first != NULL){
        bool bFlag = false;

        for(i = 2, bFlag = true; i <= (first->data)/2; i++){
            if((first->data) % i == 0){
                bFlag = false;
                break;
            }
        }

        if(bFlag == true){
            printf("%d\t",first->data);
        }
        
        first = first->next;
    }
}


int main(){
    PNODE head = NULL;

    InsertFirst(&head,89);
    InsertFirst(&head,22);
    InsertFirst(&head,41);
    InsertFirst(&head,17);
    InsertFirst(&head,20);
    InsertFirst(&head,11);

    DisplayPrime(head);

    return EXIT_SUCCESS;
}