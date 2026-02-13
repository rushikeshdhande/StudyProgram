///////////////////////////////////////////////////////////////////////
//
//  Final Code of Queue using Generic Approach
//  Description : Generic queue implementation using linked list
//                supporting enqueue and dequeue operations
//  Author      : Rushikesh Baban Dhande
//  Date        : 10/10/2025
//
///////////////////////////////////////////////////////////////////////

#include<iostream>
using namespace std;

#pragma pack(1)

///////////////////////////////////////////////////////////////////////
//
//  Class Name  : Queuenode
//  Description : Represents a node of queue using template
//
///////////////////////////////////////////////////////////////////////

template <class T>
class Queuenode
{
    public:
        T data;
        Queuenode<T> *next;

        Queuenode(T no)
        {
            this->data = no;
            this->next = NULL;
        }
};

///////////////////////////////////////////////////////////////////////
//
//  Class Name  : Queue
//  Description : Generic queue implementation using linked list
//
///////////////////////////////////////////////////////////////////////

template <class T>
class Queue
{
    private:
        Queuenode<T> *first;
        Queuenode<T> *last;
        int iCount;

    public:
        Queue();

        void enqueue(T);          
        T dequeue();              
        void Display();
        int Count();
};

///////////////////////////////////////////////////////////////////////
//
//  Constructor
//  Description : Initializes empty queue
//
///////////////////////////////////////////////////////////////////////

template <class T>
Queue<T> :: Queue()
{
    cout<<"Queue gets created succesfully...\n";

    this->first = NULL;
    this->last = NULL;
    this->iCount = 0;
}

///////////////////////////////////////////////////////////////////////
//
//  Function Name : enqueue
//  Description   : Inserts element at the end of queue
//  Time Complexity : O(1)
//
///////////////////////////////////////////////////////////////////////

template <class T>
void Queue<T> :: enqueue(T no)
{
    Queuenode<T> *newn = new Queuenode<T>(no);

    if(this->first == NULL && this->last == NULL)
    {
        this->first = newn;
        this->last = newn;
    }
    else
    {
        this->last->next = newn;
        this->last = this->last->next;
    }

    this->iCount++;
}

///////////////////////////////////////////////////////////////////////
//
//  Function Name : dequeue
//  Description   : Removes element from front of queue
//  Time Complexity : O(1)
//
///////////////////////////////////////////////////////////////////////

template <class T>
T Queue<T> :: dequeue()
{
    T Value = 0;
    Queuenode<T> *temp = this->first;

    if(this->first == NULL && this->last == NULL)
    {
        cout<<"Queue is empty\n";
        return -1;
    }

    Value = this->first->data;
    this->first = this->first->next;
    delete temp;

    this->iCount--;

    return Value;
}

///////////////////////////////////////////////////////////////////////
//
//  Function Name : Display
//  Description   : Displays all elements of queue
//  Time Complexity : O(N)
//
///////////////////////////////////////////////////////////////////////

template <class T>
void Queue<T> :: Display()
{
    Queuenode<T> *temp = this->first;

    if(this->first == NULL && this->last == NULL)
    {
        cout<<"Queue is empty\n";
        return;
    }

    while(temp != NULL)
    {
        cout<<"| "<<temp->data<<" | - ";
        temp = temp->next;
    }
    cout<<"\n";
}

///////////////////////////////////////////////////////////////////////
//
//  Function Name : Count
//  Description   : Returns number of elements in queue
//  Time Complexity : O(1)
//
///////////////////////////////////////////////////////////////////////

template <class T>
int Queue<T> :: Count()
{
    return this->iCount;
}

///////////////////////////////////////////////////////////////////////
//
//  Entry Point Function
//  Description : Menu driven queue operations
//
///////////////////////////////////////////////////////////////////////

int main()
{
    Queue<int> *qobj = new Queue<int>();

    int iChoice = 0;
    int Value = 0;
    int iRet = 0;

    while(1)
    {
        cout<<"----------------------------------------------\n";
        cout<<"--------- Please select the option -----------\n";
        cout<<"1 : Insert new element into the queue\n";
        cout<<"2 : Remove the element from the queue\n";
        cout<<"3 : Display the elements of the queue\n";
        cout<<"4 : Count the number of elements from the queue\n";
        cout<<"0 : Exit the application\n";

        cin>>iChoice;
        cout<<"----------------------------------------------\n";

        switch(iChoice)
        {
            case 1 : 
                cout<<"Enter the element that you want to insert : \n";
                cin>>Value;
                qobj->enqueue(Value);
                cout<<"Elemnt gets inserted succesfully\n";
                break;
            
            case 2:
                iRet = qobj->dequeue();
                if(iRet != -1)
                {
                    cout<<"Element removed from queue is : "<<iRet<<"\n";
                }
                break;

            case 3: 
                cout<<"Elements of the queue are : \n";
                qobj->Display();
                break;

            case 4:
                iRet = qobj->Count();
                cout<<"Number of elements in queue are : "<<iRet<<"\n";
                break;

            case 0:
                cout<<"Thank you for using our application\n";
                delete qobj;
                return 0;
            
            default:
                cout<<"Please enter the valid option\n";
        }
    }
    return 0;
}

///////////////////////////////////////////////////////////////////////
//
//  Overall Time Complexity Summary
//
//  enqueue  : O(1)
//  dequeue  : O(1)
//  Display  : O(N)
//  Count    : O(1)
//
///////////////////////////////////////////////////////////////////////
