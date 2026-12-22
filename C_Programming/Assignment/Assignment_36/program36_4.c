// ////////////////////////////////////////////////////////////////
//
// Function Name : Maximum
// Description   : Display Largest of the given element.
// Input         : 110  230 320 240
// Output        : 320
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

int Maximum(PNODE head)
{
    int iMax = 0;

    while(head != NULL)
    {
        if(head -> data > iMax)
        {
            iMax = head -> data;
        }
        head = head -> next;
    }
    return iMax;
}


int main()
{
    PNODE first = NULL;
    int iRet = 0;
    
    InsertFirst(&first, 240);
    InsertFirst(&first, 320);
    InsertFirst(&first, 230);
    InsertFirst(&first, 110);

    iRet = Maximum(first);
    printf("Maximum Elements in the Linked List is: %d\n", iRet);

    return EXIT_SUCCESS;

}