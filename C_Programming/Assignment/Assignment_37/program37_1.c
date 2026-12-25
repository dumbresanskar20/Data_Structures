// ////////////////////////////////////////////////////////////////
//
// Function Name : DisplayPerfect
// Description   : Display Perfect Numbers from the Linked List
// Input         : 11   28   17   41   6   89
// Output        : 28   6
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

int DisplayPerfect(PNODE head)
{
    int iNo = 0;
    int iCnt = 0;
    int iSum = 0;
    int iCount = 0;

    while(head != NULL)
    {
        iNo = head -> data;
        iSum = 0;

        for(iCnt = 1; iCnt <= iNo / 2; iCnt++)
        {
            if(iNo % iCnt == 0)
            {
                iSum = iSum + iCnt;
            }
        }

        if((iSum == iNo) && (iNo > 0))
        {
            printf("%d\t", iNo);
            iCount++;
        }

        head = head -> next;
    }

    return iCount;
}

int main()
{
    PNODE head = NULL;
    int iRet = 0;

    InsertFirst(&head, 89);
    InsertFirst(&head, 6);
    InsertFirst(&head, 41);
    InsertFirst(&head, 17);
    InsertFirst(&head, 28);
    InsertFirst(&head, 11);

    printf("Elements of Linked List:\n");
    Display(head);

    printf("Perfect Numbers:\n");
    iRet = DisplayPerfect(head);

    printf("\nTotal Perfect Numbers: %d\n", iRet);

    return EXIT_SUCCESS;
}