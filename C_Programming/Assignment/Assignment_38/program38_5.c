// ////////////////////////////////////////////////////////////////
//
// Function Name : DisplayLarge
// Description   : Display largest digit of element from linked list.
// Input         : 11    250    532    419
// Output        : 1    5    5    9
// Author        : Sanskar Balasaheb Dumbre
// Date          : 24/12/2026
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

void DisplayLarge(PNODE head)
{
    int iLarge = 0;
    int iNum = 0;
    int iNo = 0;

    while(head != NULL)
    {
        iNo = head -> data;
        iLarge = 0;
        
        while(iNo != 0)
        {
            iNum = iNo % 10;
            
            if(iNum > iLarge)
            {
                iLarge = iNum;
            }

            iNo = iNo / 10;
        }

        printf("| %d | -> ", iLarge);

        head = head -> next;
    }
    printf("NULL \n");
}

int main()
{
    PNODE first = NULL;
    
    InsertFirst(&first, 419);
    InsertFirst(&first, 532);
    InsertFirst(&first, 250);
    InsertFirst(&first, 11);

    
    DisplayLarge(first);

    return EXIT_SUCCESS;

}