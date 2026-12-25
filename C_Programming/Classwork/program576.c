//////////////////////////////////////////////////////////////////
//                                                              //
//                          QUEUE                              //
//                                                              //
//////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node *next;
};

void enqueue(struct node **first,  int iNo)          // InsertFirst
{

}

int dequeue(struct node **first)                   // DeleteLast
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

    enqueue(&head, 11);
    enqueue(&head, 21);
    enqueue(&head, 51);
    enqueue(&head, 101);

    iRet = dequeue(&head);
    printf("Removed Element is : %d\n", iRet); 
    
    iRet = dequeue(&head);
    printf("Removed Element is : %d\n", iRet); 
    
    return EXIT_SUCCESS;
}