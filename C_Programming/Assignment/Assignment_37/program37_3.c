// ////////////////////////////////////////////////////////////////
//
// Function Name : AdditionEven
// Description   : Return Addition of Even Elements from Linked List
// Input         : 11   20   32   41
// Output        : 52
// Author        : Sanskar Balasaheb Dumbre
// Date          : 25/12/2026
//
// ////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
    int data;
    struct node *next;
}NODE, *PNODE, **PPNODE;

void InsertFirst(PPNODE first, int iNo)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn -> data = iNo;
    newn -> next = NULL;

    if(*first == NULL)
    {
        *first = newn;
    }
    else
    {
        newn -> next = *first;
        *first = newn;
    }
}

void Display(PNODE head)
{
    while(head != NULL)
    {
        printf("%d\t", head -> data);
        head = head -> next;
    }

    printf("\n");
}

int AdditionEven(PNODE head)
{
    int iSum = 0;

    while(head != NULL)
    {
        if(head -> data % 2 == 0)
        {
            iSum = iSum + head -> data;
        }

        head = head -> next;
    }

    return iSum;
}

int main()
{
    PNODE head = NULL;
    int iRet = 0;

    InsertFirst(&head, 41);
    InsertFirst(&head, 32);
    InsertFirst(&head, 20);
    InsertFirst(&head, 11);

    printf("Elements of Linked List:\n");
    Display(head);

    iRet = AdditionEven(head);

    printf("Addition of Even Elements: %d\n", iRet);

    return EXIT_SUCCESS;
}