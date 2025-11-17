#include<iostream>
#include<cmath>
#include<vector>
#include<string>
#include<algorithm>
#include<iomanip>
#include<climits>
#include<cstring>
#include <sstream>
#include "oops.cpp"
using namespace std;

class Node{
    public:
    int data;
    Node * next;
    Node * prev;

    Node(int data)
    {
        this->data = data;
        this->next = NULL;
        this->prev = NULL;
    }
};

void printDoubleLinkedList(Node *head)
{
    Node * temp = head;
    while(temp != NULL)
   {
    cout<<temp->data<<" ";
    temp = temp->next;
   }
   cout<<endl;
}
int DoubleLinkedListLength(Node *head)
{
    //Write your code here
	int len=0;
	Node * temp = head;
        while (temp != NULL) {
			len++;
			temp = temp->next;
		}
		return len;
}
Node *insertAtithPosition(Node *head,int i,int data)
{
    if(head == NULL)
    {
        Node *newNode = new Node(data);
        head = newNode;
        return head;
    }
    int len = DoubleLinkedListLength(head);
    Node *newNode = new Node(data);
    int count = 0 ;
    Node *temp = head;
    if(i == 0)
    {
        newNode->next = head;
        head->prev = newNode;
        head = newNode;
        return head;
    }
    while(temp != NULL && count < i-1)
    {
        temp = temp->next;
        count++;
    }
    if(temp == NULL)
    {
        return head;
    }
    Node *temp2 = temp->next;
    if(i == len)
    {
         newNode->prev = temp;
         temp->next = newNode;
         return head;
    }
    if(temp!=NULL)
    {
        newNode->next = temp2;
        newNode->prev = temp;
        temp2->prev = newNode;
        temp->next = newNode;
    }
     return head;
}
Node *deleteNodeAtithPosition(Node *head ,int i)
{
    int count = 0 ;
    Node *temp = head;
    if(head == NULL)
    {
        return head;
    }
    if(head->next == NULL)
    {
        Node *temp = NULL;
        delete head;
        return temp;
    }
    int len = DoubleLinkedListLength(head);
    if(i == len)
    {
         return head;
    }
    if(i == 0)
    {
        temp->next->prev = NULL;
        head = temp->next;
        temp->next = NULL;
        delete temp;
        return head;
    }
    while(temp != NULL && count < i-1)
    {
        temp = temp->next;
        count++;
    }
    Node *temp2 = temp->next;
    if(i == len-1)
    {
        temp->next = temp2->next;
        temp2->next = NULL;
        temp2->prev = NULL;
        return head;
    }
    if(temp!=NULL)
    {
        temp->next = temp2->next;
        temp2->next->prev = temp;
        temp2->next = NULL;
        temp2->prev = NULL;
    }
     return head;
    

}
int main(){

    Node *head = NULL;
    for(int i = 0;i<5;++i)
    {
        head = insertAtithPosition(head , i ,i+1);
    }
    head = deleteNodeAtithPosition(head,4);
    printDoubleLinkedList(head);


    // head = insertAtithPosition(head,2,20);
    // head = insertAtithPosition(head,3,20);
    
    

}
