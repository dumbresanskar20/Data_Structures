#include<iostream>

using namespace std;

template <class T>

struct node
{
    T data;
    struct node *next;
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
Stack :: Stack()
{
    cout << "Object of the Class is Created." << endl;
    first = NULL;
    iCount = 0;
}

template <class T>
// InsertFirst
void Stack<T> :: push(T iNo)
{
    struct node *newn = NULL;
    newn = new node;

    newn -> data = iNo;
    newn -> next = NULL;

    newn -> next = first;
    first = newn;

    iCount ++;

}

template <class T>
// DeleteFirst
int Stack<T> :: pop()
{
    int iRet = 0;
    struct node *temp = NULL;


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
void Stack :: Display()
{
    struct node *temp = NULL;
    temp = first;
    
    while(temp != NULL)
    {
        cout << "| " << temp -> data << " |" << endl;
        temp = temp -> next;
    }
    cout << endl;
}

template <class T>
int Stack :: Count()
{
    return iCount;
}


int main()
{
    Stack<int> *obj = new Stack<int>;
    char iRet = '\0';
    int result = 0;

    obj -> push('A');
    obj -> push('B');
    obj -> push('c');
    obj -> push('D');
    obj -> push('E');
    obj -> push('F');

    obj -> Display();

    result = obj -> Count();
    cout << "Elements in the Stack are: " << result << endl;

    iRet = obj -> pop();
    cout << "Removed Element : " << iRet << endl;

    obj -> Display();

    result = obj -> Count();
    cout << "Elements in the Stack are: " << result << endl;    

    return EXIT_SUCCESS;
}