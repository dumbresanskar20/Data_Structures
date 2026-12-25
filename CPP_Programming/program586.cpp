#include<iostream>

using namespace std;

struct node
{
    int data;
    struct node *next;
};

class Queue
{
    public:
        struct node *first;
        int iCount;

        Queue();
        void enqueue(int iNo);
        int dequeue();
        void Display();
        int Count();

};

Queue :: Queue()
{
    cout << "Object of the Class is Created." << endl;
    first = NULL;
    iCount = 0;
}

// InsertFirst
void Queue :: enqueue(int iNo)
{
    struct node *newn = NULL;
    newn = new node;
    struct node *temp = NULL;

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
    
    iCount ++;

}

// DeleteFirst
int Queue :: dequeue()
{
    int iRet = 0;
    struct node *temp = NULL;


    if(first == NULL)
    {
        cout << "Queue is Empty.";
        return -1;
    }

    else
    {
        temp = first;
        iRet = first -> data;
        first = first -> next;

        delete temp;

        return iRet;

        iCount --;
    }

}

void Queue :: Display()
{
    struct node *temp = NULL;
    temp = first;
    
    while(temp != NULL)
    {
        cout << "| " << temp -> data << " | - ";
        temp = temp -> next;
    }
    cout << endl;
}

int Queue :: Count()
{
    return iCount;
}


int main()
{
    Queue obj;
    int iRet = 0;

    obj.enqueue(11);
    obj.enqueue(21);
    obj.enqueue(51);
    obj.enqueue(101);
    obj.enqueue(111);
    obj.enqueue(121);

    obj.Display();

    iRet = obj.Count();
    cout << "Elements in the Stack are: " << iRet << endl;

    iRet = obj.dequeue();
    cout << "Removed Element : " << iRet << endl;

    obj.Display();

    iRet = obj.Count();
    cout << "Elements in the Stack are: " << iRet << endl;    

    return EXIT_SUCCESS;
}