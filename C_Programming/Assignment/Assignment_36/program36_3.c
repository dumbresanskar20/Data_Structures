// ////////////////////////////////////////////////////////////////
//
// Function Name : Addition
// Description   : Display Addition of the given element.
// Input         : 10   20  30  40
// Output        : 100
// Author        : Sanskar Balasaheb Dumbre
// Date          : 22/121/2026
//
// ////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

#pragma pack(1)
struct node
{
    int data;
    struct node *next;
};

typedef struct node NODE;
typedef struct node* PNODE;
typedef struct node** PPNODE;

void InsertFirst(PPNODE head, int iNo)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn -> data = iNo;
    newn -> next = NULL;

    if(*head == NULL)
    {
        *head = newn;
    }
    else
    {
        newn -> next = *head;
        *head = newn;
    }
}

void Display(PNODE head)
{
    while(head != NULL)
    {
        printf("%d, ", head -> data);
        head = head -> next;
    }
}

int Addition(PNODE head)
{
    int iSum = 0;


    while(head != NULL)
    {
        iSum = iSum + head -> data; 
        head = head -> next;
    }
    return iSum;
}


int main()
{
    PNODE first = NULL;
    int iRet = 0;
    
    InsertFirst(&first, 40);
    InsertFirst(&first, 30);
    InsertFirst(&first, 20);
    InsertFirst(&first, 10);

    iRet = Addition(first);
    printf("Addition of Elements in the Linked List is: %d\n", iRet);

    return EXIT_SUCCESS;

}