#include<stdio.h>
#include<stdlib.h>

//////////////////////////////
//
//  Function Name : DisplayPerfect
//  Description   : Display perfect element form the link list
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


void DisplayPerfect(PNODE first){
    printf("Perfect numbers from link list are : \n");

    int i = 0;
    int iSum = 0;

    while(first != NULL){
        iSum = 0;
        for(i = 1; i <= (first->data)/2; i++){
            if((first->data) % i == 0){
                iSum = iSum + i;
            }
        }
        if(iSum == first->data){
            printf("%d\t",iSum);
        }
        
        first = first->next;
    }
}


int main(){
    PNODE head = NULL;

    InsertFirst(&head,89);
    InsertFirst(&head,6);
    InsertFirst(&head,41);
    InsertFirst(&head,17);
    InsertFirst(&head,28);
    InsertFirst(&head,11);

    DisplayPerfect(head);

    return EXIT_SUCCESS;
}