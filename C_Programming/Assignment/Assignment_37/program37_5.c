// ////////////////////////////////////////////////////////////////
//
// Function Name : SumDigit
// Description   : Display Addition of Digits of Elements from Linked List
// Input         : 110   230   20   240   640
// Output        : 2     5     2    6     10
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

int SumDigit(PNODE head)
{
    int iNo = 0;
    int iDigit = 0;
    int iSum = 0;
    int iCount = 0;

    while(head != NULL)
    {
        iNo = head -> data;
        iSum = 0;

        while(iNo != 0)
        {
            iDigit = iNo % 10;

            if(iDigit < 0)
            {
                iDigit = -iDigit;
            }

            iSum = iSum + iDigit;
            iNo = iNo / 10;
        }

        printf("%d\t", iSum);
        iCount++;

        head = head -> next;
    }

    return iCount;
}

int main()
{
    PNODE head = NULL;
    int iRet = 0;

    InsertFirst(&head, 640);
    InsertFirst(&head, 240);
    InsertFirst(&head, 20);
    InsertFirst(&head, 230);
    InsertFirst(&head, 110);

    printf("Elements of Linked List:\n");
    Display(head);

    printf("Addition of Digits:\n");
    iRet = SumDigit(head);

    printf("\nTotal Elements: %d\n", iRet);

    return EXIT_SUCCESS;
}