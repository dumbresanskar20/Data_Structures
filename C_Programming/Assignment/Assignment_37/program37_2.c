// ////////////////////////////////////////////////////////////////
//
// Function Name : DisplayPrime
// Description   : Display Prime Numbers from the Linked List
// Input         : 11   20   17   41   22   89
// Output        : 11   17   41   89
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

int DisplayPrime(PNODE head)
{
    int iNo = 0;
    int iCnt = 0;
    int iFlag = 0;
    int iCount = 0;

    while(head != NULL)
    {
        iNo = head -> data;
        iFlag = 0;

        for(iCnt = 2; iCnt <= iNo / 2; iCnt++)
        {
            if(iNo % iCnt == 0)
            {
                iFlag = 1;
                break;
            }
        }

        if((iFlag == 0) && (iNo > 1))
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
    InsertFirst(&head, 22);
    InsertFirst(&head, 41);
    InsertFirst(&head, 17);
    InsertFirst(&head, 20);
    InsertFirst(&head, 11);

    printf("Elements of Linked List:\n");
    Display(head);

    printf("Prime Numbers:\n");
    iRet = DisplayPrime(head);

    printf("\nTotal Prime Numbers: %d\n", iRet);

    return EXIT_SUCCESS;
}