#include<iostream>
#include<cmath>
#include<vector>
#include<string>
#include<algorithm>
#include<iomanip>
#include<climits>
#include<cstring>
#include <sstream>
using namespace std;

template <typename T>
class Node
{
    public:
    T data;
    Node<T> * next;

    Node(T data)
    {
        this->data = data;
        this->next = NULL;
    }
};

template <typename T>
class StackUsingArray
{
    private:
    T *data;
    int nextIndex;
    int capacity;

    public:
    StackUsingArray()
    {
        data = new T[4];
        nextIndex = 0;
        capacity = 4;
        
    }
    //return no of elements in stack
    int size()
    {
        return nextIndex;
    }

    bool isEmpty()
    {
        if(nextIndex == 0)
        {
            return true;
        }
        else
        {
            return false;
        }
         
        //  or  return nextIndex == 0;
    }

    void push(T element)
    {
        if(nextIndex == capacity)
        {
           T *newData = new T[2*capacity];
           for(int i=0;i<capacity;++i)
           {
                newData[i] = data[i];
           }
           capacity *= 2;
           delete [] data;
           data = newData;
        }
        data[nextIndex] = element;
        nextIndex++;
     
    }

    T pop()
    {
        if(isEmpty())
        {
            cout<<"Nothing to pop as Stack is Empty :"<<endl;
            return 0;
        }
        nextIndex--;
        return data[nextIndex];
    }

    T top()
    {
        if(isEmpty())
        {
            cout<<"Nothing on top as Stack is Empty :"<<endl;
            return 0;
        }
        return data[nextIndex-1];
    }   
};

template <typename T>
class StackUsingLinkedList
{
	// Define the data members
    Node<T> *head;
    int size;

   public:
    StackUsingLinkedList() 
    {
        // Implement the Constructor
        head = NULL;
        size = 0;
         
    }

    int getSize() 
    {
        // Implement the getSize() function
       
        return size;
    }

    bool isEmpty() 
    {
        // Implement the isEmpty() function
        if(head == NULL)
        {
            return true;
        }
        else
        {
            return false;
        }
    }

    void push(T element) 
    {
        // Implement the push() function
        Node<T> *newNode = new Node<T>(element);
         size++;
        if(head == NULL)
        {
            head = newNode;            
            return;
        }
        else
        {
            newNode->next = head;
            head = newNode;
            return;
        }
    }

    T pop() 
    {
        // Implement the pop() function
        if(head == NULL)
        {
            return -1;
        }
        else
        {
            T ans = head->data;
            Node<T> *temp = head;
            head = head->next;
             temp->next = NULL;
            delete temp;
            size--;
            return ans;
        }
    }

    T top() 
    {
        // Implement the top() function
        if(head == NULL)
        {
            return -1;
        }
        else
        {
            return head->data;
        }
    }
};

template <typename T>
class QueueUsingArray
{
    T *data;
    int nextIndex;
    int firstIndex;
    int size;
    int capacity;

    public:
    QueueUsingArray()
    {
        data = new T[5];
        nextIndex = 0;
        firstIndex = -1;
        size = 0;
        capacity = 5;
    }

    int getSize()
    {
        return size;
    } 

    bool isEmpty()
    {
        if(size == 0)
        {
            return true;
        }
        else
        {
            return false;
        }

    }

    void enqueue(T element)
    {
        if(size == capacity)
        {
            T *newData = new T[2*capacity];
            int j = 0;
            for(int i = firstIndex;i <capacity;++i)
            {
                newData[j] = data[i];
                j++;
            }
            for(int i=0;i<firstIndex;++i)
            {
                newData[j] = data[i];
                j++;
            }
            delete [] data;
            data = newData;
            firstIndex= 0 ;
            nextIndex = capacity;
            capacity *= 2;
        }
        data[nextIndex] = element;
        nextIndex = (nextIndex+1) % capacity;
        if(firstIndex == -1)
        {
            firstIndex = 0;
        }
        size++;
    }

    T front()
    {
        if(isEmpty())
        {
            cout<<"Queue is empty "<<endl;
            return 0;
        }
        return data[firstIndex];
    }

    T dequeue()
    {
        if(isEmpty())
        {
            cout<<"QUeue is empty"<<endl;
            return 0;
        }
        T ans = data[firstIndex];
        firstIndex = (firstIndex+1)%capacity;
        size--;
        if(size == 0)
        {
            nextIndex = 0;
            firstIndex = -1;
        }
        return ans;
    }
};

template <typename T>
class QueueUsingLinkedList
{
    Node<T>* head;
    Node<T>* tail;
    int size;

    public:
    QueueUsingLinkedList()
    {
        head = NULL;
        tail = NULL;
        size = 0;
    }

    int getSize()
    {
        return size;
    }

    bool isEmpty()
    {
        if(size == 0)
        {
            return true;
        }
        else
        {
            return false;
        }
    }

    void enqueue(T element)
    {
        Node<T> *newNode = new Node<T>(element);
        if(head == NULL)
        {
            head = newNode;
            tail = newNode;
            size++;
            return;
        }
        tail->next = newNode;
        tail = newNode;
        size++;
        return;
    }

    T front()
    {
        if(head == NULL)
        {
            cout<<"Queue is empty"<<endl;
            return 0;
        }
        return head->data;
    }

    T dequeue()
    {
        if(head == NULL)
        {
            cout<<"Queue is empty"<<endl;
            return 0;
        }
        Node<T> *ans  = head;
        T num = ans->data;
        head = head->next;
        ans->next = NULL;
        size--;
        delete ans;
        
        return num;
    }
};