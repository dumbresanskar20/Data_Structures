#include<iostream>

using namespace std;

template <class T>

struct node
{
    T data;
    struct node<T> *next;
};

template <class T>
class Stack
{
    public:
        struct node<T> *first;                 // Error
        int iCount;

        Stack();
        void push(T iNo);
        T pop();
        void Display();
        int Count();

};

template <class T>
Stack<T> :: Stack()
{
    cout << "Object of the Class is Created." << endl;
    first = NULL;
    iCount = 0;
}

template <class T>
// InsertFirst
void Stack<T> :: push(T iNo)
{
    struct node<T> *newn = NULL;
    newn = new node<T>;

    newn -> data = iNo;
    newn -> next = NULL;

    newn -> next = first;
    first = newn;

    iCount ++;

}

template <class T>
// DeleteFirst
T Stack<T> :: pop()
{
    int iRet = 0;
    struct node<T> *temp = NULL;


    if(first == NULL)
    {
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

template <class T>
void Stack<T> :: Display()
{
    struct node<T> *temp = NULL;
    temp = first;
    
    while(temp != NULL)
    {
        cout << "| " << temp -> data << " |" << endl;
        temp = temp -> next;
    }
    cout << endl;
}

template <class T>
int Stack<T> :: Count()
{
    return iCount;
}


int main()
{
    // Stack obj;
    // int iRet = 0;

    // obj.push(11);
    // obj.push(21);
    // obj.push(51);
    // obj.push(101);
    // obj.push(111);
    // obj.push(121);

    // obj.Display();

    // iRet = obj.Count();
    // cout << "Elements in the Stack are: " << iRet << endl;

    // iRet = obj.pop();
    // cout << "Removed Element : " << iRet << endl;

    // obj.Display();

    // iRet = obj.Count();
    // cout << "Elements in the Stack are: " << iRet << endl;    

    return EXIT_SUCCESS;
}