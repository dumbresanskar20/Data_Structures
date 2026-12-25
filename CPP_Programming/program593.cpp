// Stack of Character.

#include<iostream>

using namespace std;

struct node
{
    char data;
    struct node *next;
};

class Stack
{
    public:
        struct node *first;
        int iCount;

        Stack();
        void push(char iNo);
        char pop();
        void Display();
        int Count();

};

Stack :: Stack()
{
    cout << "Object of the Class is Created." << endl;
    first = NULL;
    iCount = 0;
}

// InsertFirst
void Stack :: push(char iNo)
{
    struct node *newn = NULL;
    newn = new node;

    newn -> data = iNo;
    newn -> next = NULL;

    newn -> next = first;
    first = newn;

    iCount ++;

}

// DeleteFirst
char Stack :: pop()
{
    char iRet = '\0';
    struct node *temp = NULL;


    if(first == NULL)
    {
        return (char)-1;
    }

    else
    {
        temp = first;
        iRet = first -> data;
        first = first -> next;

        delete temp;

        iCount --;

        return iRet;
    }

}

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

int Stack :: Count()
{
    return iCount;
}


int main()
{
    Stack *obj = new Stack();
    char iRet = '\0';
    int result = 0;

    obj -> push('A');
    obj -> push('B');
    obj -> push('C');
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
    
    delete(obj);

    return EXIT_SUCCESS;
}