#include<iostream>
#include<cstdlib>

using namespace std;

#pragma pack(push, 1)

struct node
{
    int data;
    struct node *next;
};

typedef struct node  NODE;
typedef struct node* PNODE;

#pragma pack(pop)

class SinglyLL
{
    public:
        PNODE first;
        int iCount;

        SinglyLL()
        {
            cout<<"Object of SinglyLL gets created successfully"<<endl;
            first = NULL;
            iCount = 0;
        }

        ~SinglyLL()
        {
            while(first != NULL)
            {
                DeleteFirst();
            }
        }

        SinglyLL(const SinglyLL&) = delete;
        SinglyLL& operator=(const SinglyLL&) = delete;

        void InsertFirst(int iNo)
        {
            PNODE newn = NULL;

            newn = new NODE;

            newn -> data = iNo;
            newn -> next = NULL;

            if(first == NULL)
            {
                first = newn;
            }
            else
            {
                newn -> next = first;
                first = newn;
            }
            iCount++;
        }

        void InsertLast(int iNo)
        {
            PNODE newn = NULL;
            PNODE temp = NULL;

            newn = new NODE;

            newn -> data = iNo;
            newn -> next = NULL;

            if(first == NULL)
            {
                first = newn;
            }
            else
            {
                temp = first;

                while(temp -> next != NULL)
                {
                    temp = temp -> next;
                }
                temp -> next = newn;
            }
            iCount++;
        }

        void InsertAtPos(int iNo, int iPos)
        {
            PNODE temp = NULL;
            PNODE newn = NULL;
            int i = 0;

            if((iPos < 1) || (iPos > iCount + 1))
            {
                cout<<"Invalid Position"<<endl;
                return;
            }

            if(iPos == 1)
            {
                InsertFirst(iNo);
            }

            else if(iPos == iCount + 1)
            {
                InsertLast(iNo);
            }

            else
            {
                temp = first;

                for(i = 1; i < iPos - 1; i++)
                {
                    temp = temp -> next;
                }

                newn = new NODE;
                newn -> data = iNo;
                newn -> next = temp -> next;
                temp -> next = newn;
                iCount++;
            }
        }

        void DeleteFirst()
        {
            PNODE temp = NULL;

            if(first == NULL)
            {
                return;
            }

            else if(first -> next == NULL)
            {
                delete first;
                first = NULL;
            }

            else
            {
                temp = first;

                first = first -> next;

                delete temp;
            }
            iCount--;
        }

        void DeleteLast()
        {
            PNODE temp = NULL;

            if(first == NULL)
            {
                return;
            }

            else if(first -> next == NULL)
            {
                delete first;
                first = NULL;
            }

            else
            {
                temp = first;

                while(temp -> next -> next != NULL)
                {
                    temp = temp -> next;
                }
                delete temp -> next;
                temp -> next = NULL;
            }
            iCount--;
        }

        void DeleteAtPos(int iPos)
        {
            PNODE temp = NULL;
            PNODE target = NULL;
            int i = 0;

            if((iPos < 1) || (iPos > iCount))
            {
                cout<<"Invalid Position"<<endl;
                return;
            }

            if(iPos == 1)
            {
                DeleteFirst();
            }
            else if(iPos == iCount)
            {
                DeleteLast();
            }
            else
            {
                temp = first;

                for(i = 1; i < iPos - 1; i++)
                {
                    temp = temp -> next;
                }

                target = temp -> next;
                temp -> next = target -> next;
                delete target;
                iCount--;
            }
        }

        void Display()
        {
            PNODE temp = NULL;

            temp = first;

            while(temp != NULL)
            {
                cout<<"| "<<temp -> data<<" | -> ";
                temp = temp -> next;
            }
            cout<<"NULL"<<endl;
        }

        int Count()
        {
            return iCount;
        }

};

int main()
{
    SinglyLL obj;
    int iRet = 0;

    obj.InsertFirst(51);
    obj.InsertFirst(21);
    obj.InsertFirst(11);

    obj.Display();

    iRet = obj.Count();
    cout<<"Number of nodes: "<<iRet<<endl;

    obj.InsertLast(101);
    obj.InsertLast(111);
    obj.InsertLast(121);

    obj.Display();

    iRet = obj.Count();
    cout<<"Number of nodes: "<<iRet<<endl;

    obj.InsertAtPos(105, 5);

    obj.Display();

    iRet = obj.Count();
    cout<<"Number of nodes: "<<iRet<<endl;

    obj.DeleteAtPos(5);

    obj.Display();

    iRet = obj.Count();
    cout<<"Number of nodes: "<<iRet<<endl;

    obj.DeleteFirst();

    obj.Display();

    iRet = obj.Count();
    cout<<"Number of nodes: "<<iRet<<endl;

    obj.DeleteLast();

    obj.Display();

    iRet = obj.Count();
    cout<<"Number of nodes: "<<iRet<<endl;

    return EXIT_SUCCESS;
}
