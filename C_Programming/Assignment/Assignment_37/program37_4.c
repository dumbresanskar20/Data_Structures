// ////////////////////////////////////////////////////////////////
//
// Function Name : SecMaximum
// Description   : Return Second Maximum Element from Linked List
// Input         : 110   230   320   240
// Output        : 240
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

int SecMaximum(PNODE head)
{
    int iMax = 0;
    int iSecondMax = 0;
    int iFlag = 0;

    if(head == NULL)
    {
        return -1;
    }

    iMax = head -> data;
    iSecondMax = head -> data;

    while(head != NULL)
    {
        if(head -> data > iMax)
        {
            iSecondMax = iMax;
            iMax = head -> data;
            iFlag = 1;
        }
        else if((head -> data < iMax) &&
                ((iFlag == 0) || (head -> data > iSecondMax)))
        {
            iSecondMax = head -> data;
            iFlag = 1;
        }

        head = head -> next;
    }

    if(iFlag == 0)
    {
        return -1;
    }

    return iSecondMax;
}

int main()
{
    PNODE head = NULL;
    int iRet = 0;

    InsertFirst(&head, 240);
    InsertFirst(&head, 320);
    InsertFirst(&head, 230);
    InsertFirst(&head, 110);

    printf("Elements of Linked List:\n");
    Display(head);

    iRet = SecMaximum(head);

    printf("Second Maximum Element: %d\n", iRet);

    return EXIT_SUCCESS;
}