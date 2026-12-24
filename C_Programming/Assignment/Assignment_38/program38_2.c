// ////////////////////////////////////////////////////////////////
//
// Function Name : DisplayPalindrome
// Description   : Display palindrome numbers from linked list.
// Input         : 11    28    17    414    6    89
// Output        : 11    414    6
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

void DisplayPalindrome(PNODE head)
{
    int iRev = 0;
    int iNum = 0;
    int iNo = 0;

    while(head != NULL)
    {
        iRev = 0;
        iNo = head -> data;
        
        while(iNo != 0)
        {
            iNum = iNo % 10;
            iRev = (iRev * 10) + iNum;
            iNo = iNo / 10;
        }

        if(iRev == head -> data)
        {
            printf("| %d | -> ", iRev);
        }

        head = head -> next;
    }
    printf("NULL \n");
}

int main()
{
    PNODE first = NULL;
    
    InsertFirst(&first, 89);
    InsertFirst(&first, 6);
    InsertFirst(&first, 414);
    InsertFirst(&first, 17);
    InsertFirst(&first, 28);
    InsertFirst(&first, 11);
    
    DisplayPalindrome(first);

    return EXIT_SUCCESS;

}