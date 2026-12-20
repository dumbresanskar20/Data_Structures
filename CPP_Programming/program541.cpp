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

class SinglyCL
{
    public:
        PNODE first;
        PNODE last;
        int iCount;

        SinglyCL()
        {
            cout<<"Object of Class created Successfully."<<endl;
            first = NULL;
            last = NULL;
            iCount = 0;
        }

        ~SinglyCL()
        {
            while(first != NULL)
            {
                DeleteFirst();
            }
        }

        SinglyCL(const SinglyCL&) = delete;
        SinglyCL& operator=(const SinglyCL&) = delete;

        void InsertFirst(int iNo)
        {
            PNODE newn = new NODE;

            newn -> data = iNo;
            newn -> next = first;

            if(first == NULL)
            {
                last = newn;
            }

            first = newn;
            last -> next = first;
            iCount++;
        }

        void InsertLast(int iNo)
        {
            PNODE newn = new NODE;

            newn -> data = iNo;

            if(first == NULL)
            {
                first = newn;
            }
            else
            {
                last -> next = newn;
            }

            last = newn;
            last -> next = first;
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
            PNODE temp = first;

            if(first == NULL)
            {
                return;
            }
            else if(first == last)
            {
                first = NULL;
                last = NULL;
            }
            else
            {
                first = first -> next;
                last -> next = first;
            }

            delete temp;
            iCount--;
        }

        void DeleteLast()
        {
            PNODE temp = NULL;

            if(first == NULL)
            {
                return;
            }
            else if(first == last)
            {
                DeleteFirst();
                return;
            }

            temp = first;

            while(temp -> next != last)
            {
                temp = temp -> next;
            }

            delete last;
            last = temp;
            last -> next = first;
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
            PNODE temp = first;

            if(first == NULL)
            {
                return;
            }

            do
            {
                cout<<"| "<<temp -> data<<" | -> ";
                temp = temp -> next;
            }while(temp != first);

            cout<<"(first)"<<endl;
        }

        int Count()
        {
            return iCount;
        }

};

int main()
{
    SinglyCL obj;
    int iRet = 0;

    obj.Display();

    iRet = obj.Count();
    cout<<"Number of nodes: "<<iRet<<endl;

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
