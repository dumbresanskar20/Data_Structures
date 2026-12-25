//////////////////////////////////////////////////////////////////
//                                                              //
//                           STACK                              //
//                                                              //
//////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node *next;
};

void push(struct node **first,  int iNo)          // InsertFirst
{
    struct node *newn = NULL;

    newn = (struct node *)malloc(sizeof(struct node));

    newn -> data = iNo;
    newn -> next = NULL;

    newn -> next = *first;
    *first = newn;
}

int pop(struct node **first)                   // DeleteLast
{
    return 0;
}

void Display(struct node *first)
{

}

int Count(struct node *first)
{
    return 0;
}

int main()
{
    struct  node *head;
    int iRet = 0;

    push(&head, 11);
    push(&head, 21);
    push(&head, 51);
    push(&head, 101);

    iRet = pop(&head);
    printf("Popped Element is : %d\n", iRet); 
    
    iRet = pop(&head);
    printf("Popped Element is : %d\n", iRet); 
    
    return EXIT_SUCCESS;
}