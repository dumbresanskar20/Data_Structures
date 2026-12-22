// ////////////////////////////////////////////////////////////////
//
// Function Name : SearchFirstOcc
// Description   : Display First occurance of the given element.
// Input         : 30
// Output        : 3
// Author        : Sanskar Balasaheb Dumbre
// Date          : 22/12/2026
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

int SearchFirstOcc(PNODE head, int iNo)
{
    int iCount =  0;

    iCount = 1;

    while (head != NULL)
    {
        if(head -> data == iNo)
        {
            return iCount;
        }
        head = head -> next;
        iCount ++;
    }

    return 0;
    
}


int main()
{
    PNODE first = NULL;
    int iRet = 0;
    int iValue = 0;
    
    printf("Enter Number to search in the linked List: ");
    scanf("%d", &iValue);

    InsertFirst(&first, 70);
    InsertFirst(&first, 30);
    InsertFirst(&first, 50);
    InsertFirst(&first, 40);
    InsertFirst(&first, 30);
    InsertFirst(&first, 20);
    InsertFirst(&first, 10);

    iRet = SearchFirstOcc(first, iValue);

    if(iRet == 0)
    {
        printf("Number not found in Linked List./n");
    }
    else
    {
        printf("Number is at the Occurance: %d\n", iRet);
    }
}