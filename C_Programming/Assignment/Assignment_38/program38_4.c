// ////////////////////////////////////////////////////////////////
//
// Function Name : DisplaySmall
// Description   : Display smallest digit of element from linked list.
// Input         : 11    250    532    415
// Output        : 1    0    2    1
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

void DisplaySmall(PNODE head)
{
    int iSmall = 0;
    int iNum = 0;
    int iNo = 0;

    while(head != NULL)
    {
        iNo = head -> data;
        iSmall = iNo;
        
        while(iNo != 0)
        {
            iNum = iNo % 10;
            
            if(iNum < iSmall)
            {
                iSmall = iNum;
            }

            iNo = iNo / 10;
        }

        printf("| %d | -> ", iSmall);

        head = head -> next;
    }
    printf("NULL \n");
}

int main()
{
    PNODE first = NULL;
    
    InsertFirst(&first, 415);
    InsertFirst(&first, 532);
    InsertFirst(&first, 250);
    InsertFirst(&first, 11);

    
    DisplaySmall(first);

    return EXIT_SUCCESS;

}