// ////////////////////////////////////////////////////////////////
//
// Function Name : SearchLastOcc
// Description   : Display Last occurance of the given element.
// Input         : 30
// Output        : 6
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

int SearchLastOcc(PNODE head, int iNo)
{
    int iCount =  0;
    int iPos = 0;

    iCount = 1;

    while (head != NULL)
    {
        if(head -> data == iNo)
        {
            iPos = iCount;
        }
        head = head -> next;
        iCount ++;
    }

    return iPos;
    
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

    iRet = SearchLastOcc(first, iValue);
    printf("Number found at the occurance: %d\n", iRet);
}