#include<iostream>
#include<cmath>
#include<map>
#include<vector>
#include<string>
#include<algorithm>
#include<iomanip>
#include<climits>
#include<cstring>
#include <sstream>
#include "oops.cpp"
#include "DataStructures.cpp"

using namespace std;


Node*  detectLoopUsingSlowFast(Node *head)
{
    if(head == NULL)
    {
        return NULL;
    }
    Node *slow = head;
    Node *fast = head;
    while(fast != NULL && fast->next != NULL)
    {
        slow = slow->next;
        fast = fast->next->next;
        if(slow == fast)
        {
            return slow;
        }
    }  
    return NULL;
}
bool detectLoopUsingMap(Node *head)
{
    if(head == NULL)
    {
        return false;
    }
    map <Node*,bool> visited;
    Node *temp = head;
    while(temp != NULL)
    {
        if(visited[temp] == true)
        {
            return true;
        }
        visited[temp] = true;
        temp = temp->next;
    }
    return false;
}
Node* getLoopStartingNode(Node *head)
{
    if(head == NULL)
    {
        return NULL;
    }
    Node *intersection = detectLoopUsingSlowFast(head);
    if(intersection == NULL)
    {
        return NULL;
    }
    Node *start = head;
    while(start != intersection)
    {
        start = start->next;
        intersection = intersection->next;
    }
    return start;
}
Node* removeLoop(Node* head)
{
    if(head == NULL)
    {
        return head;
    }
    Node *startOfLoop = getLoopStartingNode(head);
    if(startOfLoop == NULL)
    {
        return head;
    }
    Node *temp = startOfLoop;
    while(temp->next != startOfLoop)
    {
        temp = temp->next;
    }
    temp->next = NULL;
    return head;
}
bool isLinkedListCircular(Node *head)
{
    if(head == NULL)
    {
        return true;
    }
    Node *temp = head->next;
   while(temp != NULL && temp != head)
   {
       temp = temp->next;
   }
    if(temp == NULL)
    {
        return false;
    }
    if(temp == head)
    {
        return true;
    }
}
void printLinkedList(Node *head)
{
    Node *temp = head;
    while(temp != NULL)
   {
    cout<<temp->data<<" ";
    temp = temp->next;
   }
   cout<<endl;
//   head = temp;

}
Node * reverseLinkedList(Node *head)
{
    if(head == NULL)
    {
        return head;
    }
    Node *cur = head;
    Node *prev = NULL;
    while(cur != NULL)
    {
        Node *temp = cur->next;
        cur->next = prev;
        prev = cur;
        cur = temp;
    }
    head = prev;
    return head;
}
Node * middleOfLinkedList(Node *head)
{
	Node *slow = head;
	Node *fast = head->next;
	while(fast != NULL && fast->next != NULL )
	{
		slow = slow->next;
		fast = fast->next->next;
	}
	return slow;
}
bool isPalindrome(Node *head)
{
    //Write your code here
	if(head == NULL || head->next == NULL)
	{
		return true;
	}
	Node *mid = middleOfLinkedList(head);
	Node *last = reverseLinkedList(mid);
	Node *temp = head;
	while(last != NULL)
	{
        
		if(last->data != temp->data)
		{
            cout<<"last :"<<last->data<<endl;
            cout<<"first :"<<temp->data<<endl;
			return false;
		}
		else
		{
			temp = temp->next;
			last = last->next;
		}
	}
	return true;
}
Node * takeInput()
{
    Node * head = NULL;
    Node * tail = NULL;
    int data;
    cin>>data;
    while(data != -1)
    {
        Node *newNode = new Node(data);
        if(head == NULL)
        {
            head  = newNode;
            tail = newNode; 
        }
        else
        {
            tail->next = newNode;
            tail = newNode;
        } 
        cin>>data;
    }
    return head;
}
int LinkedListLength(Node *head)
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
int recursiveLengthOfLinkedList(Node *temp) 
{
  if (temp == NULL) {
  return 0;
  }
  return 1 + recursiveLengthOfLinkedList(temp->next);
}
void printIthNode(Node *head, int i)
{
    //Write your code here
    if(head == NULL)
    {
      return;
    }
	Node *temp = head; 
    int len = LinkedListLength(head);
    if (i > len) 
    {
	cout<<"i greater than ll length"<<endl;		

    } 
    else
     {
		int j=0;
        while (j < i)
         {
            j++;
			temp =  temp->next;
		}
		cout<<temp->data;
    }
}
Node* insertNodeAtithPosition(Node * head , int i,int data)
{
    Node *newNode = new Node(data);
    Node *temp = head;
    int count = 0;
    if(i==0)
    {
        newNode->next = head;
        head = newNode;
        return head;
    }
    while(temp != NULL && count < i-1)
    {
        count++;
        temp = temp->next;
    }
    if(temp!=NULL)
    {
        newNode->next = temp->next;
        temp->next = newNode;
    }
    return head;
    
}
Node *deleteNodeAtithPosition(Node *head, int i)
{
    // Write your code here.
    int len = LinkedListLength(head);
	 if (head == NULL) {
		  return head;
	}
    if (i == len) {
		return head;
	}
    Node *temp = head;
    int count = 0;
    if (i == 0) {
		head  = head->next;
        temp->next = NULL;
		delete temp;
        return head;
    }
    while (temp != NULL && count < i - 1) {
      count++;
      temp = temp->next;
    }
    if (temp != NULL) {
		Node *temp2 = temp->next;
		temp->next = temp2->next;
        temp2->next = NULL;
		delete temp2;
    }
    return head;
}
Node *mergeTwoSortedLinkedLists(Node *head1, Node *head2)
{
    if (head1 == NULL) {
		return head2;
    }
    if (head2 == NULL) {
		return head1;
	}
    Node *fhead = NULL;
    Node *ftail = NULL;

    if (head1->data < head2->data) {
		fhead = head1;
		ftail= head1;
		head1 = head1->next;
    } else {
      	fhead = head2;
      	ftail = head2;
        head2 = head2->next;
        }
        while (head1 != NULL && head2 != NULL) {
          if (head1->data < head2->data) {
			  ftail->next = head1;
			  ftail = head1;
			  head1 = head1->next ;
          } else {
            ftail->next = head2;
            ftail = head2;
            head2 = head2->next;
        }
    }
    if (head1 != NULL) {
		    ftail->next = head1;
        return fhead;
        }
    if (head2 != NULL) {
		  ftail->next = head2;
        return fhead;
    }
	
}
Node *mergeSortOnLinkedList(Node *head)
{
	//Write your code here
        if (head == NULL || head->next == NULL) {
			return head;
		}
        Node *tempMid = middleOfLinkedList(head);
		Node *mid = tempMid->next;
		tempMid->next = NULL;
		Node *head1 = mergeSortOnLinkedList(head);
		Node *head2 = mergeSortOnLinkedList(mid);
		Node *fhead = mergeTwoSortedLinkedLists(head1 , head2);
		return fhead;	
}
Node *removeDuplicatesFromUnsortedLL(Node *head)
{
    if(head == NULL)
    {
        return head;
    }
    Node *temp1 = head;
    Node *temp2 = head->next; 
    Node *temp3 = temp1;
    while(temp1 != NULL)
    {
        while(temp2 != NULL)
        {            
            if(temp1->data == temp2->data)
            {
                
                temp3->next = temp2->next;
                Node *toDelete = temp2;
                temp2 = temp2->next;
                delete toDelete;
            }
            else
            {
                temp2 = temp2->next;
                temp3 = temp3->next;
            }
        }
        temp1 = temp1->next;
        if(temp1 != NULL)
        {
            temp2 = temp1->next;
            temp3 = temp1;
        }
        
    }
return head;
}
int main(){
    
     
 
    
   



   

   
  
   
   

    
    
    
    
}