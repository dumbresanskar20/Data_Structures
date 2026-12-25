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
        T iRet = first -> data;
        first = first -> next;

        delete temp;

        iCount --;

        return iRet;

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
    Stack<char> *cobj = new Stack<char>(); 
    Stack<double> *dobj = new Stack<double>(); 
     

    cobj -> push('A');
    cobj -> push('B');
    cobj -> push('C');
    cobj -> push('D');

    cobj -> Display();

    dobj -> push(11.5);
    dobj -> push(21.5);
    dobj -> push(51.5);
    dobj -> push(101.5);

    dobj -> Display();

    cout << "Removed Element : " << cobj -> pop() << endl;
    cout << "Removed Element : " << dobj -> pop() << endl;

    cout << "Elements in the Stack are: " << cobj -> Count() << endl;
    cout << "Elements in the Stack are: " << dobj -> Count() << endl;

    return EXIT_SUCCESS;
}