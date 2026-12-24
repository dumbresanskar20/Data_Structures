// ////////////////////////////////////////////////////////////////
//
// Function Name : DisplayProduct
// Description   : Display product of element from linked list.
// Input         : 11    20    32    41
// Output        : 1    2    6    4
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

void DisplayProduct(PNODE head)
{
    int iProd = 0;
    int iNum = 0;
    int iNo = 0;

    while(head != NULL)
    {
        iProd = 1;
        iNo = head -> data;
        
        while(iNo != 0)
        {
            iNum = iNo % 10;
            if(iNum  == 0)
            {
                iNum = 1;
            }
            iProd = iProd * iNum;
            iNo = iNo / 10;
        }

        printf("| %d | -> ", iProd);

        head = head -> next;
    }
    printf("NULL \n");
}

int main()
{
    PNODE first = NULL;
    
    InsertFirst(&first, 41);
    InsertFirst(&first, 32);
    InsertFirst(&first, 20);
    InsertFirst(&first, 11);

    
    DisplayProduct(first);

    return EXIT_SUCCESS;

}