// ////////////////////////////////////////////////////////////////
//
// Function Name : DisplayPerfect
// Description   : Display Perfect Numbers from the Linked List
// Input         : 11   28    17    41    6    89
// Output        : 6    28
// Author        : Sanskar Balasaheb Dumbre
// Date          : 24/12/2026
//
// ////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
    int data;
    struct node *next;
}NODE, *PNODE, **PPNODE;

void InsertLast(PPNODE first, int iNo)
{
    PNODE newn = NULL;
    PNODE temp = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    if(newn == NULL)
    {
        return;
    }

    newn->data = iNo;
    newn->next = NULL;

    if(*first == NULL)
    {
        *first = newn;
    }
    else
    {
        temp = *first;

        while(temp->next != NULL)
        {
            temp = temp->next;
        }

        temp->next = newn;
    }
}

void Display(PNODE first)
{
    while(first != NULL)
    {
        printf("%d\t", first->data);
        first = first->next;
    }

    printf("\n");
}

void DisplayPerfect(PNODE first)
{
    int iCnt = 0;
    int iSum = 0;

    while(first != NULL)
    {
        iSum = 0;

        for(iCnt = 1; iCnt <= first->data / 2; iCnt++)
        {
            if(first->data % iCnt == 0)
            {
                iSum = iSum + iCnt;
            }
        }

        if((iSum == first->data) && (first->data > 0))
        {
            printf("%d\t", first->data);
        }

        first = first->next;
    }

    printf("\n");
}

int main()
{
    PNODE head = NULL;
    PNODE temp = NULL;

    InsertLast(&head, 11);
    InsertLast(&head, 28);
    InsertLast(&head, 17);
    InsertLast(&head, 41);
    InsertLast(&head, 6);
    InsertLast(&head, 89);

    printf("Elements of Linked List:\n");
    Display(head);

    printf("Perfect Numbers:\n");
    DisplayPerfect(head);

    while(head != NULL)
    {
        temp = head;
        head = head->next;
        free(temp);
    }

    return EXIT_SUCCESS;
}