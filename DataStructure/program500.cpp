///////////////////////////////////////////////////
//      Generalised Data Structure Library
///////////////////////////////////////////////////

/*
---------------------------------------------------------------------------------------
Type                    Name of class for node      Name of class for Functionality
---------------------------------------------------------------------------------------
Singly Linear            SinglyLLLnode               SinglyLLL          Done
Singly Cirular           SinglyCLLnode               SinglyCLL
Doubly Linear            DoublyLLLnode               DoublyLLL          Done
Doubly Circular          DoublyCLLnode               DoublyCLL
Stack                    Stacknode                   Stack              Done
Queue                    Queuenode                   Queue              Done
---------------------------------------------------------------------------------------
*/

#include <iostream>
using namespace std;

///////////////////////////////////////////////////////////////////////
//
//  Singly Linear Linked List using Generic Approach
//  Description : Implementation of Singly Linear Linked List
//                using template (generic programming)
//
///////////////////////////////////////////////////////////////////////

#pragma pack(1)  // Memory alignment to avoid padding between members

///////////////////////////////////////////////////////////////////////
//
//  Class Name  : SinglyLLLnode
//  Description : Node structure for Singly Linear Linked List
//
///////////////////////////////////////////////////////////////////////

template <class T>
class SinglyLLLnode
{
public:
    T data;                    // Data part
    SinglyLLLnode<T> *next;    // Pointer to next node

    // Constructor
    SinglyLLLnode(T no)
    {
        this->data = no;
        this->next = NULL;
    }
};

///////////////////////////////////////////////////////////////////////
//
//  Class Name  : SinglyLLL
//  Description : Implements Singly Linear Linked List operations
//
///////////////////////////////////////////////////////////////////////

template <class T>
class SinglyLLL
{
private:
    SinglyLLLnode<T> *first;   // Pointer to first node
    int iCount;                // Number of nodes

public:
    SinglyLLL();
    void InsertFirst(T);
    void InsertLast(T);
    void DeleteFirst();
    void DeleteLast();
    void Display();
    int Count();
    void InsertAtPos(T, int);
    void DeleteAtPos(int);
};

///////////////////////////////////////////////////////////////////////
//
//  Constructor Name : SinglyLLL
//  Description      : Initializes empty linked list
//
///////////////////////////////////////////////////////////////////////

template <class T>
SinglyLLL<T>::SinglyLLL()
{
    cout << "Object of SinglyLL gets created.\n";
    this->first = NULL;
    this->iCount = 0;
}

/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : InsertFirst
//  Description   : Inserts new node at the beginning of linked list
//  Input         : Generic data (T)
//  Output        : void
//  Author        : Rushikesh Baban Dhande
//  Date          : 06/01/2026
//
/////////////////////////////////////////////////////////////////////////////

template <class T>
void SinglyLLL<T>::InsertFirst(T no)
{
    SinglyLLLnode<T> *newn = NULL;

    newn = new SinglyLLLnode<T>(no);

    newn->next = this->first;
    this->first = newn;

    this->iCount++;
}

/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : InsertLast
//  Description   : Inserts new node at the end of linked list
//  Input         : Generic data (T)
//  Output        : void
//
/////////////////////////////////////////////////////////////////////////////

template <class T>
void SinglyLLL<T>::InsertLast(T no)
{
    SinglyLLLnode<T> *newn = NULL;
    SinglyLLLnode<T> *temp = NULL;

    newn = new SinglyLLLnode<T>(no);

    if (this->iCount == 0)
    {
        this->first = newn;
    }
    else
    {
        temp = this->first;

        while (temp->next != NULL)
        {
            temp = temp->next;
        }

        temp->next = newn;
    }
    this->iCount++;
}

///////////////////////////////////////////////////////////////////////
//  Time Complexity : O(N)
//
///////////////////////////////////////////////////////////////////////

/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : DeleteFirst
//  Description   : Deletes first node from linked list
//  Input         : void
//  Output        : void
//
/////////////////////////////////////////////////////////////////////////////

template <class T>
void SinglyLLL<T>::DeleteFirst()
{
    SinglyLLLnode<T> *temp = NULL;

    if (this->first == NULL)
    {
        return;
    }
    else if (this->first->next == NULL)
    {
        delete this->first;
        this->first = NULL;
    }
    else
    {
        temp = this->first;
        this->first = this->first->next;
        delete temp;
    }

    this->iCount--;
}

///////////////////////////////////////////////////////////////////////
//  Time Complexity : O(1)
//
///////////////////////////////////////////////////////////////////////

/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : DeleteLast
//  Description   : Deletes last node from linked list
//  Input         : void
//  Output        : void
//
/////////////////////////////////////////////////////////////////////////////

template <class T>
void SinglyLLL<T>::DeleteLast()
{
    SinglyLLLnode<T> *temp = NULL;

    if (this->first == NULL)
    {
        return;
    }
    else if (this->first->next == NULL)
    {
        delete this->first;
        this->first = NULL;
    }
    else
    {
        temp = this->first;

        while (temp->next->next != NULL)
        {
            temp = temp->next;
        }

        delete temp->next;
        temp->next = NULL;
    }
    this->iCount--;
}

///////////////////////////////////////////////////////////////////////
//  Time Complexity : O(N)
//
///////////////////////////////////////////////////////////////////////

/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Display
//  Description   : Displays all elements of linked list
//  Input         : void
//  Output        : void
//
/////////////////////////////////////////////////////////////////////////////

template <class T>
void SinglyLLL<T>::Display()
{
    SinglyLLLnode<T> *temp = NULL;
    int iCnt = 0;

    temp = this->first;

    for (iCnt = 1; iCnt <= this->iCount; iCnt++)
    {
        cout << "| " << temp->data << " |-> ";
        temp = temp->next;
    }

    cout << "NULL\n";
}

///////////////////////////////////////////////////////////////////////
//  Time Complexity : O(N)
//
///////////////////////////////////////////////////////////////////////

/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Count
//  Description   : Returns number of nodes in linked list
//  Input         : void
//  Output        : Integer
//
/////////////////////////////////////////////////////////////////////////////

template <class T>
int SinglyLLL<T>::Count()
{
    return this->iCount;
}

///////////////////////////////////////////////////////////////////////
//  Time Complexity : O(1)
//
///////////////////////////////////////////////////////////////////////

/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : InsertAtPos
//  Description   : Inserts node at specified position
//  Input         : Generic data (T), Position
//  Output        : void
//
/////////////////////////////////////////////////////////////////////////////

template <class T>
void SinglyLLL<T>::InsertAtPos(T no, int pos)
{
    SinglyLLLnode<T> *temp = NULL;
    SinglyLLLnode<T> *newn = NULL;
    int iCnt = 0;

    if (pos < 1 || pos > this->iCount + 1)
    {
        cout << "Invalid position\n";
        return;
    }

    if (pos == 1)
    {
        this->InsertFirst(no);
    }
    else if (pos == this->iCount + 1)
    {
        this->InsertLast(no);
    }
    else
    {
        newn = new SinglyLLLnode<T>(no);
        temp = this->first;

        for (iCnt = 1; iCnt < pos - 1; iCnt++)
        {
            temp = temp->next;
        }

        newn->next = temp->next;
        temp->next = newn;

        this->iCount++;
    }
}

///////////////////////////////////////////////////////////////////////
//  Time Complexity : O(N)
//
///////////////////////////////////////////////////////////////////////

/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : DeleteAtPos
//  Description   : Deletes node from specified position
//  Input         : Position
//  Output        : void
//
/////////////////////////////////////////////////////////////////////////////

template <class T>
void SinglyLLL<T>::DeleteAtPos(int pos)
{
    SinglyLLLnode<T> *temp = NULL;
    SinglyLLLnode<T> *target = NULL;
    int iCnt = 0;

    if (pos < 1 || pos > this->iCount)
    {
        cout << "Invalid position\n";
        return;
    }

    if (pos == 1)
    {
        this->DeleteFirst();
    }
    else if (pos == this->iCount)
    {
        this->DeleteLast();
    }
    else
    {
        temp = this->first;

        for (iCnt = 1; iCnt < pos - 1; iCnt++)
        {
            temp = temp->next;
        }

        target = temp->next;
        temp->next = target->next;
        delete target;

        this->iCount--;
    }
}

///////////////////////////////////////////////////////////////////////
//  Time Complexity : O(N)
//
///////////////////////////////////////////////////////////////////////

///////////////////////////////////////////////////////////////////////
//
//  Doubly Linear Linked List using Generic Programming
//  Description : Implementation of Doubly Linear Linked List
//                using template (generic programming)
//
///////////////////////////////////////////////////////////////////////

#pragma pack(1)  // Memory alignment to avoid padding between members

///////////////////////////////////////////////////////////////////////
//
//  Class Name  : DoublyLLLnode
//  Description : Node structure for Doubly Linear Linked List
//
///////////////////////////////////////////////////////////////////////

template <class T>
class DoublyLLLnode
{
public:
    T data;                     // Data of node
    DoublyLLLnode<T> *next;     // Pointer to next node
    DoublyLLLnode<T> *prev;     // Pointer to previous node

    // Constructor
    DoublyLLLnode(T no)
    {
        this->data = no;
        this->next = NULL;
        this->prev = NULL;
    }
};

///////////////////////////////////////////////////////////////////////
//
//  Class Name  : DoublyLLL
//  Description : Implements Doubly Linear Linked List operations
//
///////////////////////////////////////////////////////////////////////

template <class T>
class DoublyLLL
{
private:
    DoublyLLLnode<T> *first;    // Pointer to first node
    int iCount;                 // Number of nodes

public:
    DoublyLLL();

    void InsertFirst(T);         // Insert node at first position
    void InsertLast(T);          // Insert node at last position
    void InsertAtPos(T, int);    // Insert node at given position

    void DeleteFirst();          // Delete first node
    void DeleteLast();           // Delete last node
    void DeleteAtPos(int);       // Delete node at given position

    void Display();              // Display all nodes
    int Count();                 // Return number of nodes
};

///////////////////////////////////////////////////////////////////////
//
//  Constructor Name : DoublyLLL
//  Description      : Initializes empty doubly linked list
//
///////////////////////////////////////////////////////////////////////

template <class T>
DoublyLLL<T>::DoublyLLL()
{
    cout << "Linked List gets created\n";
    this->first = NULL;
    this->iCount = 0;
}

/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : InsertFirst
//  Description   : Inserts new node at the beginning of doubly linked list
//  Input         : Generic data (T)
//  Output        : void
//
/////////////////////////////////////////////////////////////////////////////

template <class T>
void DoublyLLL<T>::InsertFirst(T no)
{
    DoublyLLLnode<T> *newn = new DoublyLLLnode<T>(no);

    if (this->first == NULL)
    {
        this->first = newn;
    }
    else
    {
        newn->next = this->first;
        this->first->prev = newn;
        this->first = newn;
    }
    this->iCount++;
}

/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : InsertLast
//  Description   : Inserts new node at the end of doubly linked list
//  Input         : Generic data (T)
//  Output        : void
//
/////////////////////////////////////////////////////////////////////////////

template <class T>
void DoublyLLL<T>::InsertLast(T no)
{
    DoublyLLLnode<T> *newn = new DoublyLLLnode<T>(no);
    DoublyLLLnode<T> *temp = this->first;

    if (this->first == NULL)
    {
        this->first = newn;
    }
    else
    {
        while (temp->next != NULL)
        {
            temp = temp->next;
        }

        temp->next = newn;
        newn->prev = temp;
    }
    this->iCount++;
}

/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : InsertAtPos
//  Description   : Inserts node at specified position in doubly linked list
//  Input         : Generic data (T), Position
//  Output        : void
//
/////////////////////////////////////////////////////////////////////////////

template <class T>
void DoublyLLL<T>::InsertAtPos(T no, int pos)
{
    if ((pos < 1) || (pos > this->iCount + 1))
    {
        cout << "Invalid position\n";
        return;
    }

    if (pos == 1)
    {
        InsertFirst(no);
    }
    else if (pos == this->iCount + 1)
    {
        InsertLast(no);
    }
    else
    {
        DoublyLLLnode<T> *newn = new DoublyLLLnode<T>(no);
        DoublyLLLnode<T> *temp = this->first;

        for (int iCnt = 1; iCnt < pos - 1; iCnt++)
        {
            temp = temp->next;
        }

        newn->next = temp->next;
        temp->next->prev = newn;
        temp->next = newn;
        newn->prev = temp;

        this->iCount++;
    }
}

/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : DeleteFirst
//  Description   : Deletes first node from doubly linked list
//  Input         : void
//  Output        : void
//
/////////////////////////////////////////////////////////////////////////////

template <class T>
void DoublyLLL<T>::DeleteFirst()
{
    if (this->first == NULL)
    {
        return;
    }
    else if (this->first->next == NULL)
    {
        delete this->first;
        this->first = NULL;
    }
    else
    {
        this->first = this->first->next;
        delete this->first->prev;
        this->first->prev = NULL;
    }

    this->iCount--;
}

/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : DeleteLast
//  Description   : Deletes last node from doubly linked list
//  Input         : void
//  Output        : void
//
/////////////////////////////////////////////////////////////////////////////

template <class T>
void DoublyLLL<T>::DeleteLast()
{
    if (this->first == NULL)
    {
        return;
    }
    else if (this->first->next == NULL)
    {
        delete this->first;
        this->first = NULL;
    }
    else
    {
        DoublyLLLnode<T> *temp = this->first;

        while (temp->next->next != NULL)
        {
            temp = temp->next;
        }

        delete temp->next;
        temp->next = NULL;
    }

    this->iCount--;
}

/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : DeleteAtPos
//  Description   : Deletes node from specified position in doubly linked list
//  Input         : Position
//  Output        : void
//
/////////////////////////////////////////////////////////////////////////////

template <class T>
void DoublyLLL<T>::DeleteAtPos(int pos)
{
    if ((pos < 1) || (pos > this->iCount))
    {
        cout << "Invalid position\n";
        return;
    }

    if (pos == 1)
    {
        DeleteFirst();
    }
    else if (pos == this->iCount)
    {
        DeleteLast();
    }
    else
    {
        DoublyLLLnode<T> *temp = this->first;

        for (int iCnt = 1; iCnt < pos - 1; iCnt++)
        {
            temp = temp->next;
        }

        temp->next = temp->next->next;
        delete temp->next->prev;
        temp->next->prev = temp;

        this->iCount--;
    }
}

/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Display
//  Description   : Displays all elements of doubly linked list
//  Input         : void
//  Output        : void
//
/////////////////////////////////////////////////////////////////////////////

template <class T>
void DoublyLLL<T>::Display()
{
    DoublyLLLnode<T> *temp = this->first;

    cout << "NULL<=>";
    while (temp != NULL)
    {
        cout << "| " << temp->data << " |<=>";
        temp = temp->next;
    }
    cout << "NULL\n";
}

/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Count
//  Description   : Returns number of nodes in doubly linked list
//  Input         : void
//  Output        : Integer
//
/////////////////////////////////////////////////////////////////////////////

template <class T>
int DoublyLLL<T>::Count()
{
    return this->iCount;
}

///////////////////////////////////////////////////////////////////////
//
//  Stack Data Structure using Linked List and Generic Programming
//  Description : Implementation of Stack (LIFO) using template
//
///////////////////////////////////////////////////////////////////////

#pragma pack(1)  // Memory alignment to avoid padding between members

///////////////////////////////////////////////////////////////////////
//
//  Class Name  : Stacknode
//  Description : Node structure for Stack implementation
//
///////////////////////////////////////////////////////////////////////

template <class T>
class Stacknode
{
public:
    T data;                     // Data of stack node
    Stacknode<T> *next;         // Pointer to next node

    // Constructor
    Stacknode(T no)
    {
        this->data = no;
        this->next = NULL;
    }
};

///////////////////////////////////////////////////////////////////////
//
//  Class Name  : Stack
//  Description : Implements Stack operations (LIFO)
//
///////////////////////////////////////////////////////////////////////

template <class T>
class Stack
{
private:
    Stacknode<T> *first;        // Pointer to top of stack
    int iCount;                 // Number of elements

public:
    Stack();

    void push(T);               // Insert element into stack
    T pop();                    // Remove element from stack
    T peep();                   // View top element
    void Display();             // Display stack elements
    int Count();                // Return element count
};

///////////////////////////////////////////////////////////////////////
//
//  Constructor Name : Stack
//  Description      : Initializes empty stack
//
///////////////////////////////////////////////////////////////////////

template <class T>
Stack<T>::Stack()
{
    cout << "Stack gets created succesfully...\n";
    this->first = NULL;
    this->iCount = 0;
}

/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : push
//  Description   : Pushes element onto the stack (LIFO)
//  Input         : Generic data (T)
//  Output        : void
//
/////////////////////////////////////////////////////////////////////////////

template <class T>
void Stack<T>::push(T no)
{
    Stacknode<T> *newn = new Stacknode<T>(no);

    newn->next = this->first;
    this->first = newn;

    this->iCount++;
}

/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : pop
//  Description   : Pops element from the top of stack
//  Input         : void
//  Output        : Generic data (T) - the popped element
//
/////////////////////////////////////////////////////////////////////////////

template <class T>
T Stack<T>::pop()
{
    T Value = 0;

    if (this->first == NULL)
    {
        cout << "Stack is empty\n";
        return -1;
    }

    Stacknode<T> *temp = this->first;
    Value = this->first->data;

    this->first = this->first->next;
    delete temp;

    this->iCount--;

    return Value;
}

/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : peep
//  Description   : Returns top element without removing it from stack
//  Input         : void
//  Output        : Generic data (T) - the top element
//
/////////////////////////////////////////////////////////////////////////////

template <class T>
T Stack<T>::peep()
{
    if (this->first == NULL)
    {
        cout << "Stack is empty\n";
        return -1;
    }

    return this->first->data;
}

/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Display
//  Description   : Displays all elements of stack (top to bottom)
//  Input         : void
//  Output        : void
//
/////////////////////////////////////////////////////////////////////////////

template <class T>
void Stack<T>::Display()
{
    Stacknode<T> *temp = this->first;

    if (this->first == NULL)
    {
        cout << "Stack is empty\n";
        return;
    }

    while (temp != NULL)
    {
        cout << "|\t" << temp->data << "\t|\n";
        temp = temp->next;
    }
}

/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Count
//  Description   : Returns number of elements in stack
//  Input         : void
//  Output        : Integer
//
/////////////////////////////////////////////////////////////////////////////

template <class T>
int Stack<T>::Count()
{
    return this->iCount;
}

///////////////////////////////////////////////////////////////////////
//
//  Queue Data Structure using Linked List and Generic Programming
//  Description : Implementation of Queue (FIFO) using template
//
///////////////////////////////////////////////////////////////////////

#pragma pack(1)  // Memory alignment to avoid padding between members

///////////////////////////////////////////////////////////////////////
//
//  Class Name  : Queuenode
//  Description : Node structure for Queue implementation
//
///////////////////////////////////////////////////////////////////////

template <class T>
class Queuenode
{
public:
    T data;                     // Data of queue node
    Queuenode<T> *next;         // Pointer to next node

    // Constructor
    Queuenode(T no)
    {
        this->data = no;
        this->next = NULL;
    }
};

///////////////////////////////////////////////////////////////////////
//
//  Class Name  : Queue
//  Description : Implements Queue operations (FIFO)
//
///////////////////////////////////////////////////////////////////////

template <class T>
class Queue
{
private:
    Queuenode<T> *first;        // Pointer to front of queue
    Queuenode<T> *last;         // Pointer to rear of queue
    int iCount;                 // Number of elements

public:
    Queue();

    void enqueue(T);            // Insert element into queue
    T dequeue();                // Remove element from queue
    void Display();             // Display queue elements
    int Count();                // Return element count
};

///////////////////////////////////////////////////////////////////////
//
//  Constructor Name : Queue
//  Description      : Initializes empty queue
//
///////////////////////////////////////////////////////////////////////

template <class T>
Queue<T>::Queue()
{
    cout << "Queue gets created succesfully...\n";

    this->first = NULL;
    this->last = NULL;

    this->iCount = 0;
}

/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : enqueue
//  Description   : Adds element to the rear of the queue (FIFO)
//  Input         : Generic data (T)
//  Output        : void
//
/////////////////////////////////////////////////////////////////////////////

template <class T>
void Queue<T>::enqueue(T no)
{
    Queuenode<T> *newn = NULL;

    newn = new Queuenode<T>(no);

    if (this->first == NULL && this->last == NULL)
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

/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : dequeue
//  Description   : Removes element from the front of the queue
//  Input         : void
//  Output        : Generic data (T) - the dequeued element
//
/////////////////////////////////////////////////////////////////////////////

template <class T>
T Queue<T>::dequeue()
{
    T Value = 0;
    Queuenode<T> *temp = this->first;

    if (this->first == NULL && this->last == NULL)
    {
        cout << "Queue is empty\n";
        return -1;
    }

    Value = this->first->data;

    this->first = this->first->next;
    delete temp;

    if (this->first == NULL)
    {
        this->last = NULL;
    }

    this->iCount--;

    return Value;
}

/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Display
//  Description   : Displays all elements of queue (front to rear)
//  Input         : void
//  Output        : void
//
/////////////////////////////////////////////////////////////////////////////

template <class T>
void Queue<T>::Display()
{
    Queuenode<T> *temp = this->first;

    if (this->first == NULL && this->last == NULL)
    {
        cout << "Queue is empty\n";
        return;
    }

    while (temp != NULL)
    {
        cout << "| " << temp->data << " | - ";
        temp = temp->next;
    }

    cout << "\n";
}

/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Count
//  Description   : Returns number of elements in queue
//  Input         : void
//  Output        : Integer
//
/////////////////////////////////////////////////////////////////////////////

template <class T>
int Queue<T>::Count()
{
    return this->iCount;
}

//////////////////////////////// End of Library //////////////////////////////////

///////////////////////////////////////////////////////////////////////
//
//  Function Name : main
//  Description   : Entry point function to test all data structures
//  Input         : void
//  Output        : Integer (return code)
//
///////////////////////////////////////////////////////////////////////

int main()
{
    ///////////////////////////////////////////////////////////////////////
    // Testing Singly Linear Linked List with integer data
    ///////////////////////////////////////////////////////////////////////
    cout << "=============================================\n";
    cout << "Testing Singly Linear Linked List (Integer)\n";
    cout << "=============================================\n";
    
    SinglyLLL<int> *obj = new SinglyLLL<int>();
    int iRet = 0;

    obj->InsertFirst(51);
    obj->InsertFirst(21);
    obj->InsertFirst(11);

    obj->Display();

    iRet = obj->Count();
    cout << "Number of nodes are : " << iRet << "\n";

    obj->InsertLast(101);
    obj->InsertLast(111);
    obj->InsertLast(121);

    obj->Display();

    iRet = obj->Count();
    cout << "Number of nodes are : " << iRet << "\n";

    obj->DeleteFirst();
    obj->Display();

    iRet = obj->Count();
    cout << "Number of nodes are : " << iRet << "\n";

    obj->DeleteLast();

    obj->Display();

    iRet = obj->Count();
    cout << "Number of nodes are : " << iRet << "\n";

    obj->InsertAtPos(105, 4);

    obj->Display();

    iRet = obj->Count();
    cout << "Number of nodes are : " << iRet << "\n";

    obj->DeleteAtPos(4);

    obj->Display();

    iRet = obj->Count();
    cout << "Number of nodes are : " << iRet << "\n";

    delete obj;

    ///////////////////////////////////////////////////////////////////////
    // Testing Doubly Linear Linked List with character data
    ///////////////////////////////////////////////////////////////////////
    cout << "\n=============================================\n";
    cout << "Testing Doubly Linear Linked List (Character)\n";
    cout << "=============================================\n";
    
    DoublyLLL<char> *dobj = new DoublyLLL<char>();

    dobj->InsertFirst('A');
    dobj->InsertFirst('B');
    dobj->InsertFirst('C');

    dobj->Display();

    cout << "Number of elements are : " << dobj->Count() << "\n";

    dobj->InsertLast('X');
    dobj->InsertLast('Y');
    dobj->InsertLast('Z');

    dobj->Display();

    cout << "Number of elements are : " << dobj->Count() << "\n";

    dobj->DeleteFirst();

    dobj->Display();

    cout << "Number of elements are : " << dobj->Count() << "\n";

    dobj->DeleteLast();

    dobj->Display();

    cout << "Number of elements are : " << dobj->Count() << "\n";

    dobj->InsertAtPos('$', 4);

    dobj->Display();

    cout << "Number of elements are : " << dobj->Count() << "\n";

    dobj->DeleteAtPos(4);

    dobj->Display();

    cout << "Number of elements are : " << dobj->Count() << "\n";

    delete dobj;

    ///////////////////////////////////////////////////////////////////////
    // Testing Stack with character data
    ///////////////////////////////////////////////////////////////////////
    cout << "\n=============================================\n";
    cout << "Testing Stack Data Structure (Character)\n";
    cout << "=============================================\n";
    
    Stack<char> *sobj = new Stack<char>();

    sobj->push('a');
    sobj->push('b');
    sobj->push('c');
    sobj->push('d');

    sobj->Display();

    cout << "Number of elements in Stack are : " << sobj->Count() << "\n";

    cout << "Return value of peep is : " << sobj->peep() << "\n";

    sobj->Display();

    cout << "Number of elements in Stack are : " << sobj->Count() << "\n";

    cout << "Poped element is : " << sobj->pop() << "\n";

    sobj->Display();

    cout << "Number of elements in Stack are : " << sobj->Count() << "\n";

    cout << "Poped element is : " << sobj->pop() << "\n";

    sobj->Display();

    cout << "Number of elements in Stack are : " << sobj->Count() << "\n";

    sobj->push('e');

    sobj->Display();

    cout << "Number of elements in Stack are : " << sobj->Count() << "\n";

    delete sobj;

    ///////////////////////////////////////////////////////////////////////
    // Testing Queue with double data
    ///////////////////////////////////////////////////////////////////////
    cout << "\n=============================================\n";
    cout << "Testing Queue Data Structure (Double)\n";
    cout << "=============================================\n";
    
    Queue<double> *qobj = new Queue<double>();

    qobj->enqueue(11.56789);
    qobj->enqueue(21.56789);
    qobj->enqueue(51.56789);
    qobj->enqueue(101.56789);

    qobj->Display();

    cout << "Number of elements in queue are : " << qobj->Count() << "\n";

    cout << "Removed element is : " << qobj->dequeue() << "\n";

    qobj->Display();

    cout << "Number of elements in queue are : " << qobj->Count() << "\n";

    cout << "Removed element is : " << qobj->dequeue() << "\n";

    qobj->Display();

    cout << "Number of elements in queue are : " << qobj->Count() << "\n";

    qobj->enqueue(121.56789);

    qobj->Display();

    cout << "Number of elements in queue are : " << qobj->Count() << "\n";

    delete qobj;

    cout << "\n=============================================\n";
    cout << "All data structures tested successfully!\n";
    cout << "=============================================\n";

    return 0;
}