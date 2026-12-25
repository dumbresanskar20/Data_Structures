#include<iostream>

using namespace std;

struct node
{
    int data;
    struct node *next;
};

class Stack
{
    public:
        struct node *first;
        int iCount;

        Stack();
        void push(int iNo);
        int pop();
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
void Stack :: push(int iNo)
{
    struct node *newn;
    newn = new(struct node);

    newn -> data = iNo;
    newn -> next = NULL;

    newn -> next = first;
    first = newn;

    iCount ++;

}

// DeleteFirst
int Stack :: pop()
{
    return 0;
}

void Stack :: Display()
{}

int Stack :: Count()
{
    return 0;
}


int main()
{
    Stack obj;

    return EXIT_SUCCESS;
}