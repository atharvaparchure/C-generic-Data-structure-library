#include<iostream>
#include<stdexcept>
#include<limits>
#include<string>

using namespace std;

///////////////////////////////////////////////////////////////////////////////////////////
//
// Class Name : QueueX
// Description : Generic implementation of a queue data structure using a singly linked list.
// Author : Atharva Prasad Parchure
//
///////////////////////////////////////////////////////////////////////////////////////////

template<class T>
struct Queuenode
{
    T data;
    struct Queuenode<T> *next;
};

template<class T>
class QueueX
{
private:
    struct Queuenode<T> *first;
    int iCount;

public:
    QueueX();
    void enqueue(T);
    T dequeue();
    void Display();
    int Count();
};

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : QueueX
// Function Author : Atharva Prasad Parchure
// Parameters: : NONE
// Description: : This is the constructor for the QueueX class. It initializes
// the queue to an empty state.
// Returns : NONE
//
///////////////////////////////////////////////////////////////////////////////////////////
template<class T>
QueueX<T> :: QueueX()
{
    first = NULL;
    iCount = 0;
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : enqueue
// Function Author : Atharva Prasad Parchure
// Parameters:
// [IN] T no
// Holds the data to be added to the queue.
// Description: : This function adds an element to the end of the queue.
// Returns : void
//
///////////////////////////////////////////////////////////////////////////////////////////
template<class T>
void QueueX<T> :: enqueue(T no)
{
    struct Queuenode<T> * newn = new struct Queuenode<T>();
    newn->data = no;
    newn->next = NULL;

    if(first == NULL)
    {
        first = newn;
    }
    else
    {
        struct Queuenode<T> *temp = first;
        while(temp->next != NULL)
        {
            temp = temp->next;
        }
        temp->next = newn;
    }
    iCount++;
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : dequeue
// Function Author : Atharva Prasad Parchure
// Parameters: : NONE
// Description: : This function removes an element from the front of the queue.
// It follows a First-In, First-Out (FIFO) principle.
// Returns : T
// The data of the removed element. Throws a runtime_error if the queue is empty.
//
///////////////////////////////////////////////////////////////////////////////////////////
template<class T>
T QueueX<T> :: dequeue()
{
    if(first == NULL)
    {
        throw runtime_error("Queue is empty");
    }
    else
    {
        struct Queuenode<T> *temp = first;
        T value = temp->data;
        first = first->next;
        delete temp;
        iCount--;
        return value;
    }
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : Display
// Function Author : Atharva Prasad Parchure
// Parameters: : NONE
// Description: : This function displays all the elements in the queue from first to last.
// Returns : void
//
///////////////////////////////////////////////////////////////////////////////////////////
template<class T>
void QueueX<T> :: Display()
{
    struct Queuenode<T> *temp = first;
    while(temp != NULL)
    {
        cout<<"| "<<temp->data<<" |";
        temp = temp->next;
    }
    cout<<"\n";
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : Count
// Function Author : Atharva Prasad Parchure
// Parameters: : NONE
// Description: : This function returns the number of elements in the queue.
// Returns : int
// The number of nodes in the queue.
//
///////////////////////////////////////////////////////////////////////////////////////////
template<class T>
int QueueX<T> :: Count()
{
    return iCount;
}

//-----------------------------------------------------------------------------------------------------------------

///////////////////////////////////////////////////////////////////////////////////////////
//
// Class Name : StackX
// Description : Generic implementation of a stack data structure using a singly linked list.
// Author : Atharva Prasad Parchure
//
///////////////////////////////////////////////////////////////////////////////////////////

template<class T>
struct Stacknode
{
    T data;
    struct Stacknode<T> *next;
};

template<class T>
class StackX
{
private:
    struct Stacknode<T> *first;
    int iCount;

public:
    StackX();
    void push(T);
    T pop();
    void Display();
    int Count();
};

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : StackX
// Function Author : Atharva Prasad Parchure
// Parameters: : NONE
// Description: : This is the constructor for the StackX class. It initializes
// the stack to an empty state.
// Returns : NONE
//
///////////////////////////////////////////////////////////////////////////////////////////
template<class T>
StackX<T> :: StackX()
{
    first = NULL;
    iCount = 0;
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : push
// Function Author : Atharva Prasad Parchure
// Parameters:
// [IN] T no
// Holds the data to be added to the stack.
// Description: : This function adds an element to the top of the stack. It follows a Last-In, First-Out (LIFO) principle.
// Returns : void
//
///////////////////////////////////////////////////////////////////////////////////////////
template<class T>
void StackX<T> :: push(T no)
{
    struct Stacknode<T> * newn = new struct Stacknode<T>();
    newn->data = no;
    newn->next = NULL;

    newn->next = first;
    first = newn;

    iCount++;
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : pop
// Function Author : Atharva Prasad Parchure
// Parameters: : NONE
// Description: : This function removes an element from the top of the stack.
// Returns : T
// The data of the removed element. Returns a default value of T if the stack is empty.
//
///////////////////////////////////////////////////////////////////////////////////////////
template<class T>
T StackX<T> :: pop()
{
    if(first == NULL)
    {
        cout << "Unable to pop as stack is empty\n";
        return T();
    }
    else
    {
        struct Stacknode<T> *temp = first;
        T value = temp->data;
        first = first->next;
        delete temp;
        iCount--;
        return value;
    }
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : Display
// Function Author : Atharva Prasad Parchure
// Parameters: : NONE
// Description: : This function displays all the elements in the stack from top to bottom.
// Returns : void
//
///////////////////////////////////////////////////////////////////////////////////////////
template<class T>
void StackX<T> :: Display()
{
    struct Stacknode<T> *temp = first;
    while(temp != NULL)
    {
        cout<<"| "<<temp->data<<" |";
        temp = temp->next;
        cout<<"\n";
    }
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : Count
// Function Author : Atharva Prasad Parchure
// Parameters: : NONE
// Description: : This function returns the number of elements in the stack.
// Returns : int
// The number of nodes in the stack.
//
///////////////////////////////////////////////////////////////////////////////////////////
template<class T>
int StackX<T> :: Count()
{
    return iCount;
}

//-----------------------------------------------------------------------------------------------------------------

///////////////////////////////////////////////////////////////////////////////////////////
//
// Class Name : SinglyCLL
// Description : Generic implementation of a singly circular linked list.
// Author : Atharva Prasad Parchure
//
///////////////////////////////////////////////////////////////////////////////////////////

template <class T>
struct SinglyCLLnode
{
    T data;
    struct SinglyCLLnode<T> *next;
};

template <class T>
class SinglyCLL
{
private:
    struct SinglyCLLnode<T>* first;
    struct SinglyCLLnode<T>* last;
    int iCount;

public:
    SinglyCLL();
    void InsertFirst(T no);
    void InsertLast(T no);
    void DeleteFirst();
    void DeleteLast();
    void Display();
    int count();
    void InsertAtPos(T no, int pos);
    void DeleteAtPos(int pos);
};

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : SinglyCLL
// Function Author : Atharva Prasad Parchure
// Parameters: : NONE
// Description: : This is the constructor for the SinglyCLL class. It initializes
// the list to an empty state.
// Returns : NONE
//
///////////////////////////////////////////////////////////////////////////////////////////
template <class T>
SinglyCLL<T> :: SinglyCLL()
{
    first = NULL;
    last = NULL;
    iCount = 0;
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : InsertFirst
// Function Author : Atharva Prasad Parchure
// Parameters:
// [IN] T no
// Holds the data to be added to the list.
// Description: : This function adds a new node at the beginning of the list.
// Returns : void
//
///////////////////////////////////////////////////////////////////////////////////////////
template <class T>
void SinglyCLL<T> :: InsertFirst(T no)
{
    struct SinglyCLLnode<T>* newn = new struct SinglyCLLnode<T>();
    newn->data = no;
    newn->next = NULL;

    if(first == NULL)
    {
        first = newn;
        last = newn;
        last->next = first;
    }
    else
    {
        newn->next = first;
        first = newn;
        last->next = first;
    }
    iCount++;
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : InsertLast
// Function Author : Atharva Prasad Parchure
// Parameters:
// [IN] T no
// Holds the data to be added to the list.
// Description: : This function adds a new node at the end of the list.
// Returns : void
//
///////////////////////////////////////////////////////////////////////////////////////////
template <class T>
void SinglyCLL<T> :: InsertLast(T no)
{
    struct SinglyCLLnode<T>* newn = new struct SinglyCLLnode<T>();
    newn->data = no;
    newn->next = NULL;

    if(first == NULL)
    {
        first = newn;
        last = newn;
        last->next = first;
    }
    else
    {
        last->next = newn;
        last = newn;
        last->next = first;
    }
    iCount++;
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : DeleteFirst
// Function Author : Atharva Prasad Parchure
// Parameters: : NONE
// Description: : This function removes the first node from the list.
// Returns : void
//
///////////////////////////////////////////////////////////////////////////////////////////
template <class T>
void SinglyCLL<T> :: DeleteFirst()
{
    if(first == NULL)
    {
        return;
    }
    else if (first == last)
    {
        delete first;
        first = NULL;
        last = NULL;
    }
    else
    {
        struct SinglyCLLnode<T>* temp = first;
        first = first->next;
        last->next = first;
        delete temp;
    }
    iCount--;
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : DeleteLast
// Function Author : Atharva Prasad Parchure
// Parameters: : NONE
// Description: : This function removes the last node from the list.
// Returns : void
//
///////////////////////////////////////////////////////////////////////////////////////////
template <class T>
void SinglyCLL<T> :: DeleteLast()
{
    struct SinglyCLLnode<T>* temp = NULL;
    if(first == NULL)
    {
        return;
    }
    else if (first == last)
    {
        delete first;
        first = NULL;
        last = NULL;
    }
    else
    {
        temp = first;
        while(temp->next != last)
        {
            temp = temp->next;
        }
        delete last;
        last = temp;
        last->next = first;
    }
    iCount--;
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : Display
// Function Author : Atharva Prasad Parchure
// Parameters: : NONE
// Description: : This function displays all the elements in the circular linked list.
// Returns : void
//
///////////////////////////////////////////////////////////////////////////////////////////
template <class T>
void SinglyCLL<T> :: Display()
{
    if(first == NULL)
    {
        return;
    }
    struct SinglyCLLnode<T>* temp = first;

    do
    {
        cout<<" | "<<temp->data<<" | ->";
        temp = temp->next;
    }
    while(temp != first);
    cout<<"\n";
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : count
// Function Author : Atharva Prasad Parchure
// Parameters: : NONE
// Description: : This function returns the number of nodes in the list.
// Returns : int
// The number of nodes in the list.
//
///////////////////////////////////////////////////////////////////////////////////////////
template <class T>
int SinglyCLL<T> :: count()
{
    return iCount;
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : InsertAtPos
// Function Author : Atharva Prasad Parchure
// Parameters:
// [IN] T no
// Holds the data to be added.
// [IN] int pos
// The position to insert the new node.
// Description: : This function adds a new node at a specified position in the list.
// Returns : void
//
///////////////////////////////////////////////////////////////////////////////////////////
template <class T>
void SinglyCLL<T> :: InsertAtPos(T no, int pos)
{
    if(pos < 1 || pos > iCount + 1)
    {
        return;
    }
    if(pos == 1)
    {
        InsertFirst(no);
    }
    else if(pos == iCount + 1)
    {
        InsertLast(no);
    }
    else
    {
        struct SinglyCLLnode<T>* temp = first;
        for(int i = 1; i < pos - 1; i++)
        {
            temp = temp->next;
        }
        struct SinglyCLLnode<T>* newn = new struct SinglyCLLnode<T>();
        newn -> data = no;
        newn -> next = temp -> next;
        temp -> next = newn;
        iCount++;
    }
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : DeleteAtPos
// Function Author : Atharva Prasad Parchure
// Parameters:
// [IN] int pos
// The position of the node to delete.
// Description: : This function removes a node from a specified position in the list.
// Returns : void
//
///////////////////////////////////////////////////////////////////////////////////////////
template <class T>
void SinglyCLL<T> :: DeleteAtPos(int pos)
{
    if(pos < 1 || pos > iCount)
    {
        return;
    }
    if(pos == 1)
    {
        DeleteFirst();
    }
    else if(pos == iCount)
    {
        DeleteLast();
    }
    else
    {
        struct SinglyCLLnode<T>* temp = first;
        for(int i = 1; i < pos-1 ; i++ )
        {
            temp = temp->next;
        }
        struct SinglyCLLnode<T>* target = temp->next;
        temp -> next = target -> next;
        delete target;
        iCount--;
    }
}

//-----------------------------------------------------------------------------------------------------------------

///////////////////////////////////////////////////////////////////////////////////////////
//
// Class Name : DoublyCLL
// Description : Generic implementation of a doubly circular linked list.
// Author : Atharva Prasad Parchure
//
///////////////////////////////////////////////////////////////////////////////////////////

template<class T>
struct DoublyCLLnode
{
    T data;
    struct DoublyCLLnode<T> *next;
    struct DoublyCLLnode<T> *prev;
};

template<class T>
class DoublyCLL
{
private:
    struct DoublyCLLnode<T> * first;
    struct DoublyCLLnode<T> * last;
    int iCount;

public:
    DoublyCLL();
    void Display();
    int Count();
    void InsertFirst(T);
    void InsertLast(T);
    void InsertAtPos(T,int);
    void DeleteFirst();
    void DeleteLast();
    void DeleteAtPos(int);
};

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : DoublyCLL
// Function Author : Atharva Prasad Parchure
// Parameters: : NONE
// Description: : This is the constructor for the DoublyCLL class. It initializes
// the list to an empty state.
// Returns : NONE
//
///////////////////////////////////////////////////////////////////////////////////////////
template<class T>
DoublyCLL<T> :: DoublyCLL()
{
    first = NULL;
    last = NULL;
    iCount = 0;
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : InsertFirst
// Function Author : Atharva Prasad Parchure
// Parameters:
// [IN] T no
// Holds the data to be added to the list.
// Description: : This function adds a new node at the beginning of the list.
// Returns : void
//
///////////////////////////////////////////////////////////////////////////////////////////
template<class T>
void DoublyCLL<T> :: InsertFirst(T no)
{
    struct DoublyCLLnode<T> * newn = new struct DoublyCLLnode<T> ;

    newn->data = no;
    newn->next = NULL;
    newn->prev = NULL;

    if(first == NULL)
    {
        first = newn;
        last = newn;
        last->next = first;
        first->prev = last;
    }
    else
    {
        newn->next = first;
        first->prev = newn;
        first = newn;
        last->next = first;
        first->prev = last;
    }
    iCount++;
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : InsertLast
// Function Author : Atharva Prasad Parchure
// Parameters:
// [IN] T no
// Holds the data to be added to the list.
// Description: : This function adds a new node at the end of the list.
// Returns : void
//
///////////////////////////////////////////////////////////////////////////////////////////
template<class T>
void DoublyCLL<T> :: InsertLast(T no)
{
    struct DoublyCLLnode<T> * newn = new struct DoublyCLLnode<T> ;
    newn->data = no;
    newn->next = NULL;
    newn->prev = NULL;

    if(first == NULL)
    {
        first = newn;
        last = newn;
        last->next = first;
        first->prev = last;
    }
    else
    {
        last->next = newn;
        newn->prev = last;
        last = newn;
        last->next = first;
        first->prev = last;
    }
    iCount++;
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : Display
// Function Author : Atharva Prasad Parchure
// Parameters: : NONE
// Description: : This function displays all the elements in the circular linked list.
// Returns : void
//
///////////////////////////////////////////////////////////////////////////////////////////
template<class T>
void DoublyCLL<T> :: Display()
{
    struct DoublyCLLnode<T>* temp = first;
    cout<<"Elements of the linked list are:\n";
    if(first == NULL)
    {
        cout<<"Linked List is empty";
        return;
    }
    do
    {
        cout<<"<=>| "<<temp->data<<" |<=>";
        temp = temp->next;
    } while (temp != first);
    cout << "\n";
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : Count
// Function Author : Atharva Prasad Parchure
// Parameters: : NONE
// Description: : This function returns the number of nodes in the list.
// Returns : int
// The number of nodes in the list.
//
///////////////////////////////////////////////////////////////////////////////////////////
template<class T>
int DoublyCLL<T> :: Count()
{
    return iCount;
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : DeleteFirst
// Function Author : Atharva Prasad Parchure
// Parameters: : NONE
// Description: : This function removes the first node from the list.
// Returns : void
//
///////////////////////////////////////////////////////////////////////////////////////////
template<class T>
void DoublyCLL<T> :: DeleteFirst()
{
    if(first == NULL)
    {
        return;
    }
    else if(first == last)
    {
        delete first;
        first = NULL;
        last = NULL;
    }
    else
    {
        struct DoublyCLLnode<T>* temp = first;
        first = first->next;
        last->next = first;
        first->prev = last;
        delete temp;
    }
    iCount--;
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : DeleteLast
// Function Author : Atharva Prasad Parchure
// Parameters: : NONE
// Description: : This function removes the last node from the list.
// Returns : void
//
///////////////////////////////////////////////////////////////////////////////////////////
template<class T>
void DoublyCLL<T> :: DeleteLast()
{
    if(first == NULL)
    {
        return;
    }
    else if(first == last)
    {
        delete last;
        first = NULL;
        last = NULL;
    }
    else
    {
        struct DoublyCLLnode<T>* temp = last;
        last = last->prev;
        last->next = first;
        first->prev = last;
        delete temp;
    }
    iCount--;
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : InsertAtPos
// Function Author : Atharva Prasad Parchure
// Parameters:
// [IN] T no
// Holds the data to be added.
// [IN] int pos
// The position to insert the new node.
// Description: : This function adds a new node at a specified position in the list.
// Returns : void
//
///////////////////////////////////////////////////////////////////////////////////////////
template<class T>
void DoublyCLL<T> :: InsertAtPos(T no, int pos)
{
    if(pos < 1 || pos > iCount+1)
    {
        cout<<"Invalid position\n";
        return;
    }
    if(pos == 1)
    {
        InsertFirst(no);
    }
    else if(pos == iCount+1)
    {
        InsertLast(no);
    }
    else
    {
        struct DoublyCLLnode<T> * newn = new struct DoublyCLLnode<T> ;
        newn->data = no;
        newn->next = NULL;
        newn->prev = NULL;

        struct DoublyCLLnode<T> * temp = first;
        for(int iCnt = 1; iCnt < pos - 1; iCnt++)
        {
            temp = temp->next;
        }
        newn->next = temp->next;
        temp->next->prev = newn;
        temp->next = newn;
        newn->prev = temp;
        iCount++;
    }
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : DeleteAtPos
// Function Author : Atharva Prasad Parchure
// Parameters:
// [IN] int pos
// The position of the node to delete.
// Description: : This function removes a node from a specified position in the list.
// Returns : void
//
///////////////////////////////////////////////////////////////////////////////////////////
template<class T>
void DoublyCLL<T> :: DeleteAtPos(int pos)
{
    if(pos < 1 || pos > iCount)
    {
        cout<<"Invalid position\n";
        return;
    }
    if(pos == 1)
    {
        DeleteFirst();
    }
    else if(pos == iCount)
    {
        DeleteLast();
    }
    else
    {
        struct DoublyCLLnode<T> * temp = first;
        for(int iCnt = 1; iCnt < pos - 1; iCnt++)
        {
            temp = temp->next;
        }
        struct DoublyCLLnode<T> * target = temp->next;
        temp->next = target->next;
        target->next->prev = temp;
        delete target;
        iCount--;
    }
}

//-----------------------------------------------------------------------------------------------------------------

///////////////////////////////////////////////////////////////////////////////////////////
//
// Class Name : SinglyLLLG
// Description : Generic implementation of a singly linear linked list.
// Author : Atharva Prasad Parchure
//
///////////////////////////////////////////////////////////////////////////////////////////

template<class T>
struct SinglyLLnode
{
    T data;
    struct SinglyLLnode<T> *next;
};

template<class T>
class SinglyLLLG
{
private:
    struct SinglyLLnode<T> *first;
    int iCount;

public:
    SinglyLLLG();
    void InsertFirst(T no);
    void InsertLast(T no);
    void DeleteFirst();
    void DeleteLast();
    void Display();
    int count();
    void InsertAtPos(T no, int pos);
    void DeleteAtPos(int pos);
};

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : SinglyLLLG
// Function Author : Atharva Prasad Parchure
// Parameters: : NONE
// Description: : This is the constructor for the SinglyLLLG class. It initializes
// the list to an empty state.
// Returns : NONE
//
///////////////////////////////////////////////////////////////////////////////////////////
template<class T>
SinglyLLLG<T> :: SinglyLLLG()
{
    this->first = NULL;
    this->iCount = 0;
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : InsertFirst
// Function Author : Atharva Prasad Parchure
// Parameters:
// [IN] T no
// Holds the data to be added to the list.
// Description: : This function adds a new node at the beginning of the list.
// Returns : void
//
///////////////////////////////////////////////////////////////////////////////////////////
template<class T>
void SinglyLLLG<T> :: InsertFirst(T no)
{
    struct SinglyLLnode<T> *newn = new struct SinglyLLnode<T>;
    newn->data = no;
    newn->next = NULL;

    if(first == NULL)
    {
        first = newn;
    }
    else
    {
        newn->next = first;
        first = newn;
    }
    iCount++;
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : InsertLast
// Function Author : Atharva Prasad Parchure
// Parameters:
// [IN] T no
// Holds the data to be added to the list.
// Description: : This function adds a new node at the end of the list.
// Returns : void
//
///////////////////////////////////////////////////////////////////////////////////////////
template<class T>
void SinglyLLLG<T> :: InsertLast(T no)
{
    struct SinglyLLnode<T> *newn = new struct SinglyLLnode<T>;
    newn->data = no;
    newn->next = NULL;

    if(first == NULL)
    {
        first = newn;
    }
    else
    {
        struct SinglyLLnode<T> *temp = first;
        while(temp->next != NULL)
        {
            temp = temp->next;
        }
        temp->next = newn;
    }
    iCount++;
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : DeleteFirst
// Function Author : Atharva Prasad Parchure
// Parameters: : NONE
// Description: : This function removes the first node from the list.
// Returns : void
//
///////////////////////////////////////////////////////////////////////////////////////////
template<class T>
void SinglyLLLG<T> :: DeleteFirst()
{
    if(first == NULL)
    {
        return;
    }
    else if(first->next == NULL)
    {
        delete first;
        first = NULL;
    }
    else
    {
        struct SinglyLLnode<T> *temp = first;
        first = first->next;
        delete temp;
    }
    iCount--;
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : DeleteLast
// Function Author : Atharva Prasad Parchure
// Parameters: : NONE
// Description: : This function removes the last node from the list.
// Returns : void
//
///////////////////////////////////////////////////////////////////////////////////////////
template<class T>
void SinglyLLLG<T> :: DeleteLast()
{
    if(first == NULL)
    {
        return;
    }
    else if(first->next == NULL)
    {
        delete first;
        first = NULL;
    }
    else
    {
        struct SinglyLLnode<T> *temp = first;
        while(temp->next->next != NULL)
        {
            temp = temp->next;
        }
        delete temp->next;
        temp->next = NULL;
    }
    iCount--;
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : Display
// Function Author : Atharva Prasad Parchure
// Parameters: : NONE
// Description: : This function displays all the elements in the linked list.
// Returns : void
//
///////////////////////////////////////////////////////////////////////////////////////////
template<class T>
void SinglyLLLG<T> :: Display()
{
    if(first == NULL)
    {
        return;
    }
    struct SinglyLLnode<T> *temp = first;
    while(temp != NULL)
    {
        cout<<"| "<<temp->data<<" | -> ";
        temp= temp->next;
    }
    cout<<"NULL\n";
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : count
// Function Author : Atharva Prasad Parchure
// Parameters: : NONE
// Description: : This function returns the number of nodes in the list.
// Returns : int
// The number of nodes in the list.
//
///////////////////////////////////////////////////////////////////////////////////////////
template<class T>
int SinglyLLLG<T> :: count()
{
    return iCount;
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : InsertAtPos
// Function Author : Atharva Prasad Parchure
// Parameters:
// [IN] T no
// Holds the data to be added.
// [IN] int pos
// The position to insert the new node.
// Description: : This function adds a new node at a specified position in the list.
// Returns : void
//
///////////////////////////////////////////////////////////////////////////////////////////
template<class T>
void SinglyLLLG<T> :: InsertAtPos(T no, int pos)
{
    if(pos < 1 || pos > iCount + 1)
    {
        return;
    }
    if(pos == 1)
    {
        InsertFirst(no);
    }
    else if(pos == iCount + 1)
    {
        InsertLast(no);
    }
    else
    {
        struct SinglyLLnode<T> *temp = first;
        for(int i = 1; i < pos - 1; i++)
        {
            temp = temp->next;
        }
        struct SinglyLLnode<T> *newn = new struct SinglyLLnode<T>;
        newn -> data = no;
        newn -> next = temp -> next;
        temp -> next = newn;
        iCount++;
    }
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : DeleteAtPos
// Function Author : Atharva Prasad Parchure
// Parameters:
// [IN] int pos
// The position of the node to delete.
// Description: : This function removes a node from a specified position in the list.
// Returns : void
//
///////////////////////////////////////////////////////////////////////////////////////////
template<class T>
void SinglyLLLG<T> :: DeleteAtPos(int pos)
{
    if(pos < 1 || pos > iCount)
    {
        return;
    }
    if(pos == 1)
    {
        DeleteFirst();
    }
    else if(pos == iCount)
    {
        DeleteLast();
    }
    else
    {
        struct SinglyLLnode<T> *temp = first;
        for(int i = 1; i < pos-1 ; i++ )
        {
            temp = temp->next;
        }
        struct SinglyLLnode<T> *target = temp->next;
        temp -> next = target -> next;
        delete target;
        iCount--;
    }
}

//-----------------------------------------------------------------------------------------------------------------

///////////////////////////////////////////////////////////////////////////////////////////
//
// Class Name : DoublyLL
// Description : Generic implementation of a doubly linear linked list.
// Author : Atharva Prasad Parchure
//
///////////////////////////////////////////////////////////////////////////////////////////

template <class T>
struct DoublyLLLnode
{
    T data;
    struct DoublyLLLnode<T> *next;
    struct DoublyLLLnode<T> *prev;
};

template <class T>
class DoublyLLL
{
private:
    struct DoublyLLLnode<T> *first;
    int iCount;

public:
    DoublyLLL();
    void InsertFirst(T no);
    void InsertLast(T no);
    void DeleteFirst();
    void DeleteLast();
    void Display();
    int count();
    void InsertAtPos(T no, int pos);
    void DeleteAtPos(int pos);
};

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : DoublyLLL
// Function Author : Atharva Prasad Parchure
// Parameters: : NONE
// Description: : This is the constructor for the DoublyLLL class. It initializes
// the list to an empty state.
// Returns : NONE
//
///////////////////////////////////////////////////////////////////////////////////////////
template <class T>
DoublyLLL<T> :: DoublyLLL()
{
    this->first = NULL;
    this->iCount = 0;
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : InsertFirst
// Function Author : Atharva Prasad Parchure
// Parameters:
// [IN] T no
// Holds the data to be added to the list.
// Description: : This function adds a new node at the beginning of the list.
// Returns : void
//
///////////////////////////////////////////////////////////////////////////////////////////
template <class T>
void DoublyLLL<T> :: InsertFirst(T no)
{
    struct DoublyLLLnode<T> *newn = new struct DoublyLLLnode<T>();
    newn->data = no;
    newn->next = NULL;
    newn->prev = NULL;

    if(first == NULL)
    {
        first = newn;
    }
    else
    {
        newn->next = first;
        first->prev = newn;
        first = newn;
    }
    iCount++;
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : InsertLast
// Function Author : Atharva Prasad Parchure
// Parameters:
// [IN] T no
// Holds the data to be added to the list.
// Description: : This function adds a new node at the end of the list.
// Returns : void
//
///////////////////////////////////////////////////////////////////////////////////////////
template <class T>
void DoublyLLL<T> :: InsertLast(T no)
{
    struct DoublyLLLnode<T>* temp = NULL;
    struct DoublyLLLnode<T>* newn = new struct DoublyLLLnode<T>();
    newn->data = no;
    newn->next = NULL;
    newn->prev = NULL;

    if(first == NULL)
    {
        first = newn;
    }
    else
    {
        temp = first;
        while(temp->next != NULL)
        {
            temp = temp->next;
        }
        newn->prev = temp;
        temp->next = newn;
    }
    iCount++;
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : DeleteFirst
// Function Author : Atharva Prasad Parchure
// Parameters: : NONE
// Description: : This function removes the first node from the list.
// Returns : void
//
///////////////////////////////////////////////////////////////////////////////////////////
template <class T>
void DoublyLLL<T> :: DeleteFirst()
{
    if(first == NULL)
    {
        return;
    }
    else if(first->next == NULL)
    {
        delete first;
        first = NULL;
    }
    else
    {
        struct DoublyLLLnode<T> *temp = first;
        first = first->next;
        first->prev = NULL;
        delete temp;
    }
    iCount--;
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : DeleteLast
// Function Author : Atharva Prasad Parchure
// Parameters: : NONE
// Description: : This function removes the last node from the list.
// Returns : void
//
///////////////////////////////////////////////////////////////////////////////////////////
template <class T>
void DoublyLLL<T> :: DeleteLast()
{
    struct DoublyLLLnode<T>* temp = NULL;
    if(first == NULL)
    {
        return;
    }
    else if(first->next == NULL)
    {
        delete first;
        first = NULL;
    }
    else
    {
        temp = first;
        while(temp->next->next != NULL)
        {
            temp = temp->next;
        }
        delete temp->next;
        temp->next = NULL;
    }
    iCount--;
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : Display
// Function Author : Atharva Prasad Parchure
// Parameters: : NONE
// Description: : This function displays all the elements in the linked list.
// Returns : void
//
///////////////////////////////////////////////////////////////////////////////////////////
template <class T>
void DoublyLLL<T> :: Display()
{
    if(first == NULL)
    {
        return;
    }
    struct DoublyLLLnode<T>* temp = first;
    while(temp != NULL)
    {
        cout<<"| "<<temp->data<<" | <-> ";
        temp= temp->next;
    }
    cout<<"NULL\n";
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : count
// Function Author : Atharva Prasad Parchure
// Parameters: : NONE
// Description: : This function returns the number of nodes in the list.
// Returns : int
// The number of nodes in the list.
//
///////////////////////////////////////////////////////////////////////////////////////////
template <class T>
int DoublyLLL<T> :: count()
{
    return iCount;
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : InsertAtPos
// Function Author : Atharva Prasad Parchure
// Parameters:
// [IN] T no
// Holds the data to be added.
// [IN] int pos
// The position to insert the new node.
// Description: : This function adds a new node at a specified position in the list.
// Returns : void
//
///////////////////////////////////////////////////////////////////////////////////////////
template <class T>
void DoublyLLL<T> :: InsertAtPos(T no, int pos)
{
    if(pos < 1 || pos > iCount + 1)
    {
        printf("Invalid Input\n");
        return;
    }

    if(pos == 1)
    {
        InsertFirst(no);
    }
    else if (pos == iCount + 1)
    {
        InsertLast(no);
    }
    else
    {
        struct DoublyLLLnode<T>* newn = new struct DoublyLLLnode<T>();
        newn->data = no;
        newn->next = NULL;
        newn->prev = NULL;
        struct DoublyLLLnode<T>* temp = first;

        for(int iCnt = 1; iCnt < pos - 1; iCnt++)
        {
            temp = temp->next;
        }
        newn->next = temp->next;
        newn->prev = temp;
        temp->next->prev = newn;
        temp->next = newn;
        iCount++;
    }
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : DeleteAtPos
// Function Author : Atharva Prasad Parchure
// Parameters:
// [IN] int pos
// The position of the node to delete.
// Description: : This function removes a node from a specified position in the list.
// Returns : void
//
///////////////////////////////////////////////////////////////////////////////////////////
template <class T>
void DoublyLLL<T> :: DeleteAtPos(int pos)
{
    if(pos < 1 || pos > iCount)
    {
        printf("Invalid Input\n");
        return;
    }
    if(pos == 1)
    {
        DeleteFirst();
    }
    else if (pos == iCount)
    {
        DeleteLast();
    }
    else
    {
        struct DoublyLLLnode<T>* temp = first;
        for(int iCnt = 1; iCnt < pos - 1; iCnt++)
        {
            temp = temp->next;
        }
        struct DoublyLLLnode<T>* target = temp->next;
        temp->next = target->next;
        target->next->prev = temp;
        delete target;
        iCount--;
    }
}

//-----------------------------------------------------------------------------------------------------------------

///////////////////////////////////////////////////////////////////////////////////////////
//
// Class Name : BST
// Description : Generic implementation of a Binary Search Tree (BST).
// Author : Atharva Prasad Parchure
//
///////////////////////////////////////////////////////////////////////////////////////////

template <class T>
struct BSTnode
{
    T data;
    struct BSTnode<T> *lchild;
    struct BSTnode<T> *rchild;
};

template <class T>
class BST
{
private:
    struct BSTnode<T> *first;
    int iCount;

    void Inorder_recursive(struct BSTnode<T> *node);
    void Preorder_recursive(struct BSTnode<T> *node);
    void Postorder_recursive(struct BSTnode<T> *node);
    int Count_recursive(struct BSTnode<T> *node);
    int CountLeafNodes_recursive(struct BSTnode<T> *node);
    int CountParentNodes_recursive(struct BSTnode<T> *node);

public:
    BST();
    void Insert(T no);
    void Inorder();
    void Preorder();
    void Postorder();
    int Count();
    bool search(T no);
    int CountLeafNodes();
    int CountParentNodes();
};

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : BST
// Function Author : Atharva Prasad Parchure
// Parameters: : NONE
// Description: : This is the constructor for the BST class. It initializes
// the tree to an empty state.
// Returns : NONE
//
///////////////////////////////////////////////////////////////////////////////////////////
template <class T>
BST<T> :: BST()
{
    this->first = NULL;
    this->iCount = 0;
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : Insert
// Function Author : Atharva Prasad Parchure
// Parameters:
// [IN] T no
// Holds the data to be inserted into the tree.
// Description: : This function inserts a new node into the BST, maintaining
// the BST properties. It handles duplicate values.
// Returns : void
//
///////////////////////////////////////////////////////////////////////////////////////////
template <class T>
void BST<T> :: Insert(T no)
{
    struct BSTnode<T> * newn = new struct BSTnode<T>();
    newn->data = no;
    newn->lchild = NULL;
    newn->rchild = NULL;

    if(first == NULL)
    {
        first = newn;
        iCount++;
    }
    else
    {
        struct BSTnode<T> * temp = first;
        while(true)
        {
            if(no == temp->data)
            {
                cout<<"Duplicate element: Unable to insert node\n";
                delete newn;
                break;
            }
            else if(no > temp->data)
            {
                if(temp->rchild == NULL)
                {
                    temp->rchild = newn;
                    iCount++;
                    break;
                }
                temp = temp->rchild;
            }
            else // (no < temp->data)
            {
                if(temp->lchild == NULL)
                {
                    temp->lchild = newn;
                    iCount++;
                    break;
                }
                temp = temp->lchild;
            }
        }
    }
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : Inorder
// Function Author : Atharva Prasad Parchure
// Parameters: : NONE
// Description: : This public function initiates an inorder traversal (Left, Node, Right) of the tree.
// Returns : void
//
///////////////////////////////////////////////////////////////////////////////////////////
template <class T>
void BST<T> :: Inorder()
{
    Inorder_recursive(first);
    cout << endl;
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : Inorder_recursive (private helper)
// Function Author : Atharva Prasad Parchure
// Parameters:
// [IN] struct BSTnode<T> *node
// The current node to start traversal from.
// Description: : This function performs an inorder traversal of the tree recursively.
// Returns : void
//
///////////////////////////////////////////////////////////////////////////////////////////
template <class T>
void BST<T> :: Inorder_recursive(struct BSTnode<T> *node)
{
    if(node != NULL)
    {
        Inorder_recursive(node->lchild);
        cout << node->data << " ";
        Inorder_recursive(node->rchild);
    }
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : Preorder
// Function Author : Atharva Prasad Parchure
// Parameters: : NONE
// Description: : This public function initiates a preorder traversal (Node, Left, Right) of the tree.
// Returns : void
//
///////////////////////////////////////////////////////////////////////////////////////////
template <class T>
void BST<T> :: Preorder()
{
    Preorder_recursive(first);
    cout << endl;
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : Preorder_recursive (private helper)
// Function Author : Atharva Prasad Parchure
// Parameters:
// [IN] struct BSTnode<T> *node
// The current node to start traversal from.
// Description: : This function performs a preorder traversal of the tree recursively.
// Returns : void
//
///////////////////////////////////////////////////////////////////////////////////////////
template <class T>
void BST<T> :: Preorder_recursive(struct BSTnode<T> *node)
{
    if(node != NULL)
    {
        cout << node->data << " ";
        Preorder_recursive(node->lchild);
        Preorder_recursive(node->rchild);
    }
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : Postorder
// Function Author : Atharva Prasad Parchure
// Parameters: : NONE
// Description: : This public function initiates a postorder traversal (Left, Right, Node) of the tree.
// Returns : void
//
///////////////////////////////////////////////////////////////////////////////////////////
template <class T>
void BST<T> :: Postorder()
{
    Postorder_recursive(first);
    cout << endl;
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : Postorder_recursive (private helper)
// Function Author : Atharva Prasad Parchure
// Parameters:
// [IN] struct BSTnode<T> *node
// The current node to start traversal from.
// Description: : This function performs a postorder traversal of the tree recursively.
// Returns : void
//
///////////////////////////////////////////////////////////////////////////////////////////
template <class T>
void BST<T> :: Postorder_recursive(struct BSTnode<T> *node)
{
    if(node != NULL)
    {
        Postorder_recursive(node->lchild);
        Postorder_recursive(node->rchild);
        cout << node->data << " ";
    }
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : search
// Function Author : Atharva Prasad Parchure
// Parameters:
// [IN] T no
// The value to search for in the tree.
// Description: : This function searches for a specific value in the BST iteratively.
// Returns : bool
// Returns true if the element is found, false otherwise.
//
///////////////////////////////////////////////////////////////////////////////////////////
template <class T>
bool BST<T> :: search(T no)
{
    bool bflag = false;
    struct BSTnode<T> * temp = first;
    int timecomplexity = 0;
    while(temp != NULL)
    {
        if(no == temp->data)
        {
            bflag = true;
            break;
        }
        else if(no > temp->data)
        {
            temp = temp->rchild;
        }
        else if(no < temp->data)
        {
            temp = temp->lchild;
        }
        timecomplexity++;
    }
    cout<<"Time complexity of search is "<<timecomplexity<<"\n";
    return bflag;
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : Count
// Function Author : Atharva Prasad Parchure
// Parameters: : NONE
// Description: : This public function returns the total count of nodes in the tree.
// Returns : int
// The total number of nodes.
//
///////////////////////////////////////////////////////////////////////////////////////////
template <class T>
int BST<T> :: Count()
{
    return Count_recursive(first);
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : Count_recursive (private helper)
// Function Author : Atharva Prasad Parchure
// Parameters:
// [IN] struct BSTnode<T> *node
// The current node to start counting from.
// Description: : This function recursively counts all nodes in the tree.
// Returns : int
// The number of nodes in the subtree.
//
///////////////////////////////////////////////////////////////////////////////////////////
template <class T>
int BST<T> :: Count_recursive(struct BSTnode<T> *node)
{
    if(node == NULL)
    {
        return 0;
    }
    return 1 + Count_recursive(node->lchild) + Count_recursive(node->rchild);
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : CountLeafNodes
// Function Author : Atharva Prasad Parchure
// Parameters: : NONE
// Description: : This public function returns the count of all leaf nodes in the tree.
// Returns : int
// The number of leaf nodes.
//
///////////////////////////////////////////////////////////////////////////////////////////
template <class T>
int BST<T> :: CountLeafNodes()
{
    return CountLeafNodes_recursive(first);
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : CountLeafNodes_recursive (private helper)
// Function Author : Atharva Prasad Parchure
// Parameters:
// [IN] struct BSTnode<T> *node
// The current node to start counting from.
// Description: : This function recursively counts the leaf nodes in the tree.
// Returns : int
// The number of leaf nodes in the subtree.
//
///////////////////////////////////////////////////////////////////////////////////////////
template <class T>
int BST<T> :: CountLeafNodes_recursive(struct BSTnode<T> *node)
{
    if(node == NULL)
    {
        return 0;
    }
    if(node->lchild == NULL && node->rchild == NULL)
    {
        return 1;
    }
    return CountLeafNodes_recursive(node->lchild) + CountLeafNodes_recursive(node->rchild);
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : CountParentNodes
// Function Author : Atharva Prasad Parchure
// Parameters: : NONE
// Description: : This public function returns the count of all parent nodes in the tree.
// Returns : int
// The number of parent nodes.
//
///////////////////////////////////////////////////////////////////////////////////////////
template <class T>
int BST<T> :: CountParentNodes()
{
    return CountParentNodes_recursive(first);
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : CountParentNodes_recursive (private helper)
// Function Author : Atharva Prasad Parchure
// Parameters:
// [IN] struct BSTnode<T> *node
// The current node to start counting from.
// Description: : This function recursively counts the parent nodes in the tree.
// Returns : int
// The number of parent nodes in the subtree.
//
///////////////////////////////////////////////////////////////////////////////////////////
template <class T>
int BST<T> :: CountParentNodes_recursive(struct BSTnode<T> *node)
{
    if(node == NULL || (node->lchild == NULL && node->rchild == NULL))
    {
        return 0;
    }
    return 1 + CountParentNodes_recursive(node->lchild) + CountParentNodes_recursive(node->rchild);
}

//-----------------------------------------------------------------------------------------------------------------

///////////////////////////////////////////////////////////////////////////////////////////
//
// Class Name : ArrayX
// Description : Generic implementation of an array with sorting and searching algorithms.
// Author : Atharva Prasad Parchure
//
///////////////////////////////////////////////////////////////////////////////////////////

template <class T>
class ArrayX
{
protected:
    T *arr;
    int isize;
    bool sorted;

public:
    ArrayX(int value = 10);
    ~ArrayX();
    void accept();
    void display();
    bool LinearSearch(T no);
    bool BinarySearchinc(T no);
    bool BinarySearchEfficientinc(T no);
    bool BinarySearchdec(T no);
    bool BinarySearchEfficientdec(T no);
    bool CheckSortedinc();
    bool CheckSorteddec();
};

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : ArrayX
// Function Author : Atharva Prasad Parchure
// Parameters:
// [IN] int value = 10
// The initial size of the array. Defaults to 10.
// Description: : This is the constructor for the ArrayX class. It allocates
// dynamic memory for the array.
// Returns : NONE
//
///////////////////////////////////////////////////////////////////////////////////////////
template<class T>
ArrayX<T> :: ArrayX(int value)
{
    this->isize = value;
    this->arr = new T[isize];
    this->sorted = false;
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : ~ArrayX
// Function Author : Atharva Prasad Parchure
// Parameters: : NONE
// Description: : This is the destructor for the ArrayX class. It deallocates
// the dynamically allocated memory.
// Returns : NONE
//
///////////////////////////////////////////////////////////////////////////////////////////
template<class T>
ArrayX<T> :: ~ArrayX()
{
    delete []arr;
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : accept
// Function Author : Atharva Prasad Parchure
// Parameters: : NONE
// Description: : This function takes user input to fill the elements of the array.
// It also updates the `sorted` flag based on the input.
// Returns : void
//
///////////////////////////////////////////////////////////////////////////////////////////
template<class T>
void ArrayX<T> :: accept()
{
    cout<<"Enter "<<isize<<" elements:\n";
    for(int i = 0; i< isize;i++)
    {
        cout<<"Enter the element number :"<<i+1<<"\n";
        cin>>arr[i];
    }
    this->sorted = CheckSortedinc() || CheckSorteddec();
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : display
// Function Author : Atharva Prasad Parchure
// Parameters: : NONE
// Description: : This function displays all the elements of the array.
// Returns : void
//
///////////////////////////////////////////////////////////////////////////////////////////
template<class T>
void ArrayX<T> :: display()
{
    for(int i = 0; i < isize; i++)
    {
        cout<<arr[i]<<"\t";
    }
    cout<<endl;
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : LinearSearch
// Function Author : Atharva Prasad Parchure
// Parameters:
// [IN] T no
// The element to search for.
// Description: : This function performs a linear search for a specified element.
// It is used as a fallback for binary search if the array is not sorted.
// Returns : bool
// Returns true if the element is found, false otherwise.
//
///////////////////////////////////////////////////////////////////////////////////////////
template<class T>
bool ArrayX<T> :: LinearSearch(T no)
{
    for(int i = 0; i < isize; i++)
    {
        if(arr[i] == no)
        {
            return true;
        }
    }
    return false;
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : BinarySearchinc
// Function Author : Atharva Prasad Parchure
// Parameters:
// [IN] T no
// The element to search for.
// Description: : This function performs a standard binary search on an increasing sorted array.
// Returns : bool
// Returns true if the element is found, false otherwise.
//
///////////////////////////////////////////////////////////////////////////////////////////
template<class T>
bool ArrayX<T> :: BinarySearchinc(T no)
{
    int iStart = 0;
    int iEnd = isize - 1;

    while(iStart <= iEnd)
    {
        int iMid = iStart + (iEnd - iStart) / 2;

        if(arr[iMid] == no)
        {
            return true;
        }
        else if(no < arr[iMid])
        {
            iEnd = iMid - 1;
        }
        else
        {
            iStart = iMid + 1;
        }
    }
    return false;
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : BinarySearchEfficientinc
// Function Author : Atharva Prasad Parchure
// Parameters:
// [IN] T no
// The element to search for.
// Description: : This function performs a binary search on an increasing sorted array. It first checks if the array is sorted, and if not, falls back to a linear search.
// Returns : bool
// Returns true if the element is found, false otherwise.
//
///////////////////////////////////////////////////////////////////////////////////////////
template<class T>
bool ArrayX<T> :: BinarySearchEfficientinc(T no)
{
    if(!CheckSortedinc())
    {
        cout << "Data is not sorted in increasing order, performing linear search instead." << endl;
        return LinearSearch(no);
    }
    return BinarySearchinc(no);
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : BinarySearchdec
// Function Author : Atharva Prasad Parchure
// Parameters:
// [IN] T no
// The element to search for.
// Description: : This function performs a standard binary search on a decreasing sorted array.
// Returns : bool
// Returns true if the element is found, false otherwise.
//
///////////////////////////////////////////////////////////////////////////////////////////
template<class T>
bool ArrayX<T> :: BinarySearchdec(T no)
{
    int iStart = 0;
    int iEnd = isize - 1;
    while(iStart <= iEnd)
    {
        int iMid = iStart + (iEnd - iStart) / 2;
        if(arr[iMid] == no)
        {
            return true;
        }
        else if(no > arr[iMid])
        {
            iEnd = iMid - 1;
        }
        else
        {
            iStart = iMid + 1;
        }
    }
    return false;
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : BinarySearchEfficientdec
// Function Author : Atharva Prasad Parchure
// Parameters:
// [IN] T no
// The element to search for.
// Description: : This function performs a binary search on a decreasing sorted array. It first checks if the array is sorted, and if not, falls back to a linear search.
// Returns : bool
// Returns true if the element is found, false otherwise.
//
///////////////////////////////////////////////////////////////////////////////////////////
template<class T>
bool ArrayX<T> :: BinarySearchEfficientdec(T no)
{
    if(!CheckSorteddec())
    {
        cout << "Data is not sorted in decreasing order, performing linear search instead." << endl;
        return LinearSearch(no);
    }
    return BinarySearchdec(no);
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : CheckSortedinc
// Function Author : Atharva Prasad Parchure
// Parameters: : NONE
// Description: : This function checks if the array is sorted in increasing order.
// Returns : bool
// Returns true if the array is sorted, false otherwise.
//
///////////////////////////////////////////////////////////////////////////////////////////
template<class T>
bool ArrayX<T> :: CheckSortedinc()
{
    for(int i = 0; i < isize - 1; i++)
    {
        if(arr[i] > arr[i + 1])
        {
            return false;
        }
    }
    return true;
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : CheckSorteddec
// Function Author : Atharva Prasad Parchure
// Parameters: : NONE
// Description: : This function checks if the array is sorted in decreasing order.
// Returns : bool
// Returns true if the array is sorted, false otherwise.
//
///////////////////////////////////////////////////////////////////////////////////////////
template<class T>
bool ArrayX<T> :: CheckSorteddec()
{
    for(int i = 0; i < isize - 1; i++)
    {
        if(arr[i] < arr[i + 1])
        {
            return false;
        }
    }
    return true;
}

//-----------------------------------------------------------------------------------------------------------------

///////////////////////////////////////////////////////////////////////////////////////////
//
// Class Name : DataSequence
// Description : Generic implementation of a sequential data container using a singly linked list.
// Author : Atharva Prasad Parchure
//
///////////////////////////////////////////////////////////////////////////////////////////

template <class T>
struct seq_node
{
    T data;
    struct seq_node<T> *next;
};

template <class T>
class DataSequence
{
private:
    struct seq_node<T> *first;
    int iCount;
public:
    DataSequence();
    ~DataSequence();
    void Insert(T no);
    void Display();
    int Count();
    int FindFirst(T no);
    int FindLast(T no);
    T Aggregate();
    T FindMax();
    T FindMin();
};

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : DataSequence
// Function Author : Atharva Prasad Parchure
// Parameters: : NONE
// Description: : This is the constructor for the DataSequence class. It initializes
// the container to an empty state.
// Returns : NONE
//
///////////////////////////////////////////////////////////////////////////////////////////
template <class T>
DataSequence<T>::DataSequence()
{
    first = NULL;
    iCount = 0;
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : ~DataSequence
// Function Author : Atharva Prasad Parchure
// Parameters: : NONE
// Description: : This is the destructor for the DataSequence class. It deallocates
// all dynamically allocated memory.
// Returns : NONE
//
///////////////////////////////////////////////////////////////////////////////////////////
template <class T>
DataSequence<T>::~DataSequence()
{
    struct seq_node<T> *temp = first;
    while(first != NULL)
    {
        temp = first;
        first = first->next;
        delete temp;
    }
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : Insert
// Function Author : Atharva Prasad Parchure
// Parameters:
// [IN] T no
// Holds the data to be inserted into the container.
// Description: : This function adds a new node to the end of the data sequence.
// Returns : void
//
///////////////////////////////////////////////////////////////////////////////////////////
template <class T>
void DataSequence<T>::Insert(T no)
{
    struct seq_node<T> *newn = new struct seq_node<T>;
    newn->data = no;
    newn->next = NULL;

    if(first == NULL)
    {
        first = newn;
    }
    else
    {
        struct seq_node<T> *temp = first;
        while(temp->next != NULL)
        {
            temp = temp->next;
        }
        temp->next = newn;
    }
    iCount++;
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : Display
// Function Author : Atharva Prasad Parchure
// Parameters: : NONE
// Description: : This function displays all the elements in the data sequence.
// Returns : void
//
///////////////////////////////////////////////////////////////////////////////////////////
template <class T>
void DataSequence<T>::Display()
{
    struct seq_node<T> *temp = first;
    cout<<"Sequence: [ ";
    while(temp != NULL)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout<<"]\n";
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : Count
// Function Author : Atharva Prasad Parchure
// Parameters: : NONE
// Description: : This function returns the number of elements in the container.
// Returns : int
// The number of nodes in the container.
//
///////////////////////////////////////////////////////////////////////////////////////////
template <class T>
int DataSequence<T>::Count()
{
    return iCount;
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : FindFirst
// Function Author : Atharva Prasad Parchure
// Parameters:
// [IN] T no
// The element to search for.
// Description: : This function finds the position of the first occurrence of a given element.
// Returns : int
// The 1-based index of the first occurrence, or -1 if not found.
//
///////////////////////////////////////////////////////////////////////////////////////////
template <class T>
int DataSequence<T>::FindFirst(T no)
{
    int index = 1;
    struct seq_node<T> *temp = first;
    while(temp != NULL)
    {
        if(temp->data == no)
        {
            return index;
        }
        index++;
        temp = temp->next;
    }
    return -1;
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : FindLast
// Function Author : Atharva Prasad Parchure
// Parameters:
// [IN] T no
// The element to search for.
// Description: : This function finds the position of the last occurrence of a given element.
// Returns : int
// The 1-based index of the last occurrence, or -1 if not found.
//
///////////////////////////////////////////////////////////////////////////////////////////
template <class T>
int DataSequence<T>::FindLast(T no)
{
    int index = 1;
    int lastFoundIndex = -1;
    struct seq_node<T> *temp = first;
    while(temp != NULL)
    {
        if(temp->data == no)
        {
            lastFoundIndex = index;
        }
        index++;
        temp = temp->next;
    }
    return lastFoundIndex;
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : Aggregate
// Function Author : Atharva Prasad Parchure
// Parameters: : NONE
// Description: : This function calculates the sum of all elements in the container.
// Returns : T
// The aggregated sum.
//
///////////////////////////////////////////////////////////////////////////////////////////
template <class T>
T DataSequence<T>::Aggregate()
{
    T iSum = T();
    struct seq_node<T> *temp = first;
    while(temp != NULL)
    {
        iSum = iSum + temp->data;
        temp = temp->next;
    }
    return iSum;
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : FindMax
// Function Author : Atharva Prasad Parchure
// Parameters: : NONE
// Description: : This function finds the maximum value in the data sequence.
// Returns : T
// The maximum value, or a default T value if the list is empty.
//
///////////////////////////////////////////////////////////////////////////////////////////
template <class T>
T DataSequence<T>::FindMax()
{
    if (first == NULL) { return T(); }

    struct seq_node<T> *temp = first;
    T iMax = temp->data;

    while(temp != NULL)
    {
        if(temp->data > iMax)
        {
            iMax = temp->data;
        }
        temp = temp->next;
    }
    return iMax;
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : FindMin
// Function Author : Atharva Prasad Parchure
// Parameters: : NONE
// Description: : This function finds the minimum value in the data sequence.
// Returns : T
// The minimum value, or a default T value if the list is empty.
//
///////////////////////////////////////////////////////////////////////////////////////////
template <class T>
T DataSequence<T>::FindMin()
{
    if (first == NULL) { return T(); }

    struct seq_node<T> *temp = first;
    T iMin = temp->data;

    while(temp != NULL)
    {
        if(temp->data < iMin)
        {
            iMin = temp->data;
        }
        temp = temp->next;
    }
    return iMin;
}

//-----------------------------------------------------------------------------------------------------------------

///////////////////////////////////////////////////////////////////////////////////////////
//
// Class Name : NumericCollection
// Description : A Generic Collection for numerical analysis of data.
// Author : Atharva Prasad Parchure
//
///////////////////////////////////////////////////////////////////////////////////////////

template <class T>
struct collection_node
{
    T data;
    struct collection_node<T> *next;
};

template <class T>
class NumericCollection
{
private:
    struct collection_node<T> *first;
    int iCount;

public:
    NumericCollection();
    ~NumericCollection();
    void Add(T no);
    void Display();
    int Count();
    void DisplayPerfect();
    void DisplayPrime();
    T SumEven();
    T SecondLargest();
    void DisplayDigitSum();
};

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : NumericCollection
// Function Author : Atharva Prasad Parchure
// Parameters: : NONE
// Description: : This is the constructor for the NumericCollection class. It initializes
// the collection to an empty state.
// Returns : NONE
//
///////////////////////////////////////////////////////////////////////////////////////////
template <class T>
NumericCollection<T>::NumericCollection()
{
    first = NULL;
    iCount = 0;
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : ~NumericCollection
// Function Author : Atharva Prasad Parchure
// Parameters: : NONE
// Description: : This is the destructor for the NumericCollection class. It deallocates
// all dynamically allocated memory.
// Returns : NONE
//
///////////////////////////////////////////////////////////////////////////////////////////
template <class T>
NumericCollection<T>::~NumericCollection()
{
    struct collection_node<T> *temp = first;
    while(first != NULL)
    {
        temp = first;
        first = first->next;
        delete temp;
    }
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : Add
// Function Author : Atharva Prasad Parchure
// Parameters:
// [IN] T no
// The element to add to the collection.
// Description: : This function adds a new node to the beginning of the collection.
// Returns : void
//
///////////////////////////////////////////////////////////////////////////////////////////
template <class T>
void NumericCollection<T>::Add(T no)
{
    struct collection_node<T> *newn = new struct collection_node<T>;
    newn->data = no;
    newn->next = NULL;

    if(first == NULL)
    {
        first = newn;
    }
    else
    {
        newn->next = first;
        first = newn;
    }
    iCount++;
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : Display
// Function Author : Atharva Prasad Parchure
// Parameters: : NONE
// Description: : This function displays all the elements in the collection.
// Returns : void
//
///////////////////////////////////////////////////////////////////////////////////////////
template <class T>
void NumericCollection<T>::Display()
{
    struct collection_node<T> *temp = first;
    cout << "Collection Elements: ";
    while(temp != NULL)
    {
        cout<<"| "<<temp->data<<" |->";
        temp = temp->next;
    }
    cout<<" NULL\n";
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : Count
// Function Author : Atharva Prasad Parchure
// Parameters: : NONE
// Description: : This function returns the number of elements in the collection.
// Returns : int
// The number of nodes in the collection.
//
///////////////////////////////////////////////////////////////////////////////////////////
template <class T>
int NumericCollection<T>::Count()
{
    return iCount;
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : DisplayPerfect
// Function Author : Atharva Prasad Parchure
// Parameters: : NONE
// Description: : This function displays all perfect numbers in the collection. A perfect number
// is a positive integer that is equal to the sum of its proper positive divisors.
// Returns : void
//
///////////////////////////////////////////////////////////////////////////////////////////
template <class T>
void NumericCollection<T>::DisplayPerfect()
{
    struct collection_node<T> *temp = first;
    T iSum = 0;

    cout << "Perfect numbers are: ";
    while(temp != NULL)
    {
        iSum = 0;
        for(int i = 1; i <= (temp->data / 2); i++)
        {
            if((int)temp->data % i == 0)
            {
                iSum = iSum + i;
            }
        }
        if(iSum == temp->data && temp->data != 0)
        {
            cout << temp->data << " ";
        }
        temp = temp->next;
    }
    cout << "\n";
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : DisplayPrime
// Function Author : Atharva Prasad Parchure
// Parameters: : NONE
// Description: : This function displays all prime numbers in the collection.
// Returns : void
//
///////////////////////////////////////////////////////////////////////////////////////////
template <class T>
void NumericCollection<T>::DisplayPrime()
{
    struct collection_node<T> *temp = first;
    int iFactors = 0;

    cout << "Prime numbers are: ";
    while(temp != NULL)
    {
        iFactors = 0;
        for(int i = 1; i <= temp->data; i++)
        {
            if((int)temp->data % i == 0)
            {
                iFactors++;
            }
        }
        if(iFactors == 2)
        {
            cout << temp->data << " ";
        }
        temp = temp->next;
    }
    cout << "\n";
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : SumEven
// Function Author : Atharva Prasad Parchure
// Parameters: : NONE
// Description: : This function calculates the sum of all even elements in the collection.
// Returns : T
// The sum of even numbers.
//
///////////////////////////////////////////////////////////////////////////////////////////
template <class T>
T NumericCollection<T>::SumEven()
{
    struct collection_node<T> *temp = first;
    T iSum = 0;

    while(temp != NULL)
    {
        if((int)temp->data % 2 == 0)
        {
            iSum = iSum + temp->data;
        }
        temp = temp->next;
    }
    return iSum;
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : SecondLargest
// Function Author : Atharva Prasad Parchure
// Parameters: : NONE
// Description: : This function finds the second largest element in the collection.
// Returns : T
// The second largest value, or a default T value if there are fewer than two elements.
//
///////////////////////////////////////////////////////////////////////////////////////////
template <class T>
T NumericCollection<T>::SecondLargest()
{
    if(iCount < 2)
    {
        cout << "Collection needs at least two elements." << endl;
        return T();
    }

    T iMax = numeric_limits<T>::min();
    T iMax2 = numeric_limits<T>::min();

    struct collection_node<T> *temp = first;
    while(temp != NULL)
    {
        if(temp->data > iMax)
        {
            iMax2 = iMax;
            iMax = temp->data;
        }
        else if(temp->data > iMax2 && temp->data != iMax)
        {
            iMax2 = temp->data;
        }
        temp = temp->next;
    }
    return iMax2;
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : DisplayDigitSum
// Function Author : Atharva Prasad Parchure
// Parameters: : NONE
// Description: : This function displays the sum of the digits for each element in the collection.
// Returns : void
//
///////////////////////////////////////////////////////////////////////////////////////////
template <class T>
void NumericCollection<T>::DisplayDigitSum()
{
    struct collection_node<T> *temp = first;
    int iSum = 0;
    int iNum = 0;

    cout << "Sum of digits for each element: ";
    while(temp != NULL)
    {
        iNum = temp->data;
        iSum = 0;
        while(iNum != 0)
        {
            iSum = iSum + (iNum % 10);
            iNum = iNum / 10;
        }
        cout << iSum << " ";
        temp = temp->next;
    }
    cout << "\n";
}

//-----------------------------------------------------------------------------------------------------------------


///////////////////////////////////////////////////////////////////////////////////////////
//
// Class Name : DigitAnalyzer
// Description : A Generic Class for digit-level analysis of integers.
// Author : Atharva Prasad Parchure
//
///////////////////////////////////////////////////////////////////////////////////////////

template <class T>
struct da_node
{
    T data;
    struct da_node<T> *next;
};

template <class T>
class DigitAnalyzer
{
private:
    struct da_node<T> *first;
    int iCount;

public:
    DigitAnalyzer();
    ~DigitAnalyzer();
    void Add(T no);
    void Display();
    int Count();
    void DisplayReverse();
    void DisplayPalindrome();
    void DisplaySmallestDigits();
    void DisplayLargestDigits();
};

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : DigitAnalyzer
// Function Author : Atharva Prasad Parchure
// Parameters: : NONE
// Description: : This is the constructor for the DigitAnalyzer class. It initializes
// the container to an empty state.
// Returns : NONE
//
///////////////////////////////////////////////////////////////////////////////////////////
template <class T>
DigitAnalyzer<T>::DigitAnalyzer()
{
    first = NULL;
    iCount = 0;
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : ~DigitAnalyzer
// Function Author : Atharva Prasad Parchure
// Parameters: : NONE
// Description: : This is the destructor for the DigitAnalyzer class. It deallocates
// all dynamically allocated memory.
// Returns : NONE
//
///////////////////////////////////////////////////////////////////////////////////////////
template <class T>
DigitAnalyzer<T>::~DigitAnalyzer()
{
    struct da_node<T> *temp = first;
    while(first != NULL)
    {
        temp = first;
        first = first->next;
        delete temp;
    }
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : Add
// Function Author : Atharva Prasad Parchure
// Parameters:
// [IN] T no
// The element to add to the container.
// Description: : This function adds a new node to the beginning of the container.
// Returns : void
//
///////////////////////////////////////////////////////////////////////////////////////////
template <class T>
void DigitAnalyzer<T>::Add(T no)
{
    struct da_node<T> *newn = new struct da_node<T>;
    newn->data = no;
    newn->next = NULL;

    if(first == NULL)
    {
        first = newn;
    }
    else
    {
        newn->next = first;
        first = newn;
    }
    iCount++;
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : Display
// Function Author : Atharva Prasad Parchure
// Parameters: : NONE
// Description: : This function displays all the elements in the container.
// Returns : void
//
///////////////////////////////////////////////////////////////////////////////////////////
template <class T>
void DigitAnalyzer<T>::Display()
{
    struct da_node<T> *temp = first;
    while(temp != NULL)
    {
        cout<<"| "<<temp->data<<" |->";
        temp = temp->next;
    }
    cout<<" NULL\n";
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : Count
// Function Author : Atharva Prasad Parchure
// Parameters: : NONE
// Description: : This function returns the number of elements in the container.
// Returns : int
// The number of nodes in the container.
//
///////////////////////////////////////////////////////////////////////////////////////////
template <class T>
int DigitAnalyzer<T>::Count()
{
    return iCount;
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : DisplayReverse
// Function Author : Atharva Prasad Parchure
// Parameters: : NONE
// Description: : This function displays the digits of each number in reverse order.
// Returns : void
//
///////////////////////////////////////////////////////////////////////////////////////////
template <class T>
void DigitAnalyzer<T>::DisplayReverse()
{
    struct da_node<T> *temp = first;
    
    cout << "Reversed elements are: ";
    while(temp != NULL)
    {
        int iNum = temp->data;
        cout << "| ";
        if (iNum == 0) { cout << 0; }
        while(iNum != 0)
        {
            cout << iNum % 10;
            iNum = iNum / 10;
        }
        cout << " |->";
        temp = temp->next;
    }
    cout << " NULL\n";
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : DisplayPalindrome
// Function Author : Atharva Prasad Parchure
// Parameters: : NONE
// Description: : This function displays all palindromic numbers in the container.
// Returns : void
//
///////////////////////////////////////////////////////////////////////////////////////////
template <class T>
void DigitAnalyzer<T>::DisplayPalindrome()
{
    struct da_node<T> *temp = first;
    
    cout << "Palindrome numbers are: ";
    while(temp != NULL)
    {
        int iNum = temp->data;
        int iRev = 0;
        int original = iNum;
        while(iNum != 0)
        {
            iRev = (iRev * 10) + (iNum % 10);
            iNum = iNum / 10;
        }
        if(original == iRev)
        {
            cout << original << " ";
        }
        temp = temp->next;
    }
    cout << "\n";
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : DisplaySmallestDigits
// Function Author : Atharva Prasad Parchure
// Parameters: : NONE
// Description: : This function displays the smallest digit of each number in the container.
// Returns : void
//
///////////////////////////////////////////////////////////////////////////////////////////
template <class T>
void DigitAnalyzer<T>::DisplaySmallestDigits()
{
    struct da_node<T> *temp = first;
    
    cout << "Smallest digit of each element: ";
    while(temp != NULL)
    {
        int iNum = temp->data;
        int iSmall = 9;
        if (iNum == 0) { iSmall = 0; }
        else
        {
            while(iNum != 0)
            {
                int iDigit = iNum % 10;
                if(iDigit < iSmall)
                {
                    iSmall = iDigit;
                }
                iNum = iNum / 10;
            }
        }
        cout << iSmall << " ";
        temp = temp->next;
    }
    cout << "\n";
}

///////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : DisplayLargestDigits
// Function Author : Atharva Prasad Parchure
// Parameters: : NONE
// Description: : This function displays the largest digit of each number in the container.
// Returns : void
//
///////////////////////////////////////////////////////////////////////////////////////////
template <class T>
void DigitAnalyzer<T>::DisplayLargestDigits()
{
    struct da_node<T> *temp = first;
    int iNum = 0;
    
    cout << "Largest digit of each element: ";
    while(temp != NULL)
    {
        iNum = temp->data;
        int iLarge = 0;
        if (iNum == 0) { iLarge = 0; }
        else
        {
            while(iNum != 0)
            {
                int iDigit = iNum % 10;
                if(iDigit > iLarge)
                {
                    iLarge = iDigit;
                }
                iNum = iNum / 10;
            }
        }
        cout << iLarge << " ";
        temp = temp->next;
    }
    cout << "\n";
}

//-----------------------------------------------------------------------------------------------------------------

int main()
{
    cout << "This is a collection of generic data structures and algorithms." << endl;
    cout << "Feel free to use and modify them as needed." << endl;
    return 0;
}