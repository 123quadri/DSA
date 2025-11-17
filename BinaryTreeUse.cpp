#include<iostream>
#include<cmath>
#include<vector>
#include<string>
#include<algorithm>
#include<iomanip>
#include<climits>
#include<cstring>
#include <sstream>
#include<queue>
#include<stack>
#include "BinaryTreeNode.h"

using namespace std;
class isBstReturn {
	public :
	bool bst;
	int minimum;
	int maximum;

}; 

void printTree(BinaryTreeNode<int> *root)
{  
    if(root == NULL)
    {
        return;
    }
    cout<<root->data<<":";
    if(root->left != NULL)
    {
        cout<<"L"<<root->left->data;
    }
    if(root->right != NULL)
    {
        cout<<"R"<<root->right->data;
    }
    cout<<endl;
    printTree(root->left);
    printTree(root->right);
   
    return;
}
BinaryTreeNode<int>* takeInput() 
{
    int rootData;
    cout<<"Enter data"<<endl;
    cin>>rootData;
    if(rootData == -1)
    {
        return NULL;
    }
    BinaryTreeNode<int> *root = new BinaryTreeNode<int>(rootData);
    BinaryTreeNode<int> *leftChild = takeInput();
    BinaryTreeNode<int> *rightChild =takeInput();    
    root->left = leftChild;
    root->right = rightChild;
    return root;

} 
BinaryTreeNode<int>* takeInputLevelwise()
{
    queue<BinaryTreeNode<int>*> q;
    int rootData;
    cout<<"Enter root data:"<<endl;
    cin>>
    rootData;
    BinaryTreeNode<int> * root = new BinaryTreeNode<int>(rootData);
    q.push(root);
    while(q.size() != 0)
    {
        BinaryTreeNode<int>* front = q.front();
        q.pop();
        int leftChildData;
        cout<<"Enter left child of "<<front->data<<endl;
        cin>>leftChildData;
        if(leftChildData != -1)
        {
            BinaryTreeNode<int>* leftChild = new BinaryTreeNode<int>(leftChildData);
            front->left = leftChild;
            q.push(leftChild);
        }
        int rightChildData;
        cout<<"Enter right child of "<<front->data<<endl;
        cin>>rightChildData;
        if(rightChildData != -1)
        {
            BinaryTreeNode<int>* rightChild = new BinaryTreeNode<int>(rightChildData);
            front->right = rightChild;
            q.push(rightChild);
        }
    }
    return root;
} 
void printLevelWise(BinaryTreeNode<int> *root) 
{
	// Write your code here
	
	if(root == NULL)
	{
		return;
	}
	queue<BinaryTreeNode<int>*> q;
    q.push(root);
    while(q.size() != 0)
    {
          BinaryTreeNode<int>* front = q.front();
    	q.pop();
       	cout<<front->data<<":";
	   	
        if (front->left != NULL){
            cout<<"L:";
			cout<<front->left->data;
			q.push(front->left);
            cout<<',';
        } 
			
		if (front->right != NULL){
            cout<<"R:";
			cout<<front->right->data;
			q.push(front->right);
            cout<<',';
        }
		cout<<endl;
    }
    return ;
}
int countNodes(BinaryTreeNode<int>* root)
{
    if(root == NULL)
    {
        return 0;
    }
    int ans = 1;
    ans += countNodes(root->left) + countNodes(root->right);
    return ans;

}
void inorderTraversal(BinaryTreeNode<int>* root)
{
    if(root == NULL)
    {
        return;
    }
    inorderTraversal(root->left);
    cout<<root->data<<" ";
    inorderTraversal(root->right);
    return;
}
void postOrder(BinaryTreeNode<int> *root) 
{
	// Write your code here
	if(root == NULL)
	return;
	
	postOrder(root->left);
	postOrder(root->right);
	cout<<root->data<<" ";
	return;
}
void preOrder(BinaryTreeNode<int> *root) 
{
	// Write your code here
	if(root == NULL)
	return;
	cout<<root->data<<" ";
	preOrder(root->left);
	preOrder(root->right);
	return;
}
int height(BinaryTreeNode<int>* root) 
{
    // Write our code here
    if (root == NULL) {
		return 0;
	}
	int leftHeight = 1;
	leftHeight = 1 +height(root->left);
	int rightHeight = 1;
	rightHeight = 1+ height(root->right);
	if(leftHeight > rightHeight)
	return leftHeight;
	else
	return rightHeight;

}
int diamaterOfTree(BinaryTreeNode<int>* root)
{
    if(root == NULL)
    {
        return 0;
    }
    int option1 = height(root->left) + height(root->right);
    int option2 = diamaterOfTree(root->left);
    int option3 = diamaterOfTree(root->right);

    return(max(option1,max(option2,option3)));    

}
pair<int,int> heightDiameter(BinaryTreeNode<int>* root)
{
    if(root == NULL)
    {
        pair<int,int> p;
        p.first = 0;//p.first = height
        p.second = 0;//p.second = diameter
        return p;
    }
    pair<int,int> leftAns = heightDiameter(root->left);
    pair<int,int> rightAns = heightDiameter(root->right);
    int lh = leftAns.first;
    int rh = rightAns.first;
    int ld = leftAns.second;
    int rd = rightAns.second;

    int height = 1+ max(lh,rh);
    int diameter = max( lh+rh , max(ld,rd) );
    pair<int,int> ans;
    ans.first = height;
    ans.second = diameter;
    return ans;


}
isBstReturn isBst(BinaryTreeNode<int>* root)
{
    if(root == NULL)
    {
        isBstReturn output;
        output.bst = true;
        output.minimum = INT_MAX;
        output.maximum = INT_MIN;
        return output;
    }
    isBstReturn leftOutPut = isBst(root->left);
    isBstReturn rightOutPut = isBst(root->right);
    int mini = min(root->data , min(leftOutPut.minimum,rightOutPut.minimum));
    int maxi = max(root->data , max(leftOutPut.maximum,rightOutPut.maximum));
    isBstReturn output;
    output.bst = (root->data > leftOutPut.maximum) && (root->data <= rightOutPut.minimum) && 
    (leftOutPut.bst) && (rightOutPut.bst);
    output.maximum = maxi;
    output.minimum = mini; 
    return output;

}
vector<int>* getRootToNodePath(BinaryTreeNode<int>* root , int data)
{
    
    if(root == NULL)
    {
        return NULL;
    }

    if(root->data == data)
    {
        vector<int> *output = new vector<int>();
        output->push_back(root->data);
        return output;
    }
    vector<int>* leftOutput = getRootToNodePath(root->left , data);
    if(leftOutput != NULL)
    {
        leftOutput->push_back(root->data);
        return leftOutput;
    }

    vector<int>* rightOutput = getRootToNodePath(root->right , data);
    if(rightOutput != NULL)
    {
        rightOutput->push_back(root->data);
        return rightOutput;
    }
    else
    {
        return NULL;
    }

}
// 1 2 3 -1 -1 4 5 -1 -1 -1 -1
// 1 2 3 4 5 6 7 -1 -1 -1 -1 8 9 -1 -1 -1 -1 -1 -1
int main(){
  
  BinaryTreeNode<int> *root = takeInputLevelwise();
   vector<int>* prevOutput = NULL;
    vector<int>* output = NULL;
    queue<BinaryTreeNode<int>* > q;
    q.push(root);
    while (q.size() != 0) {
        BinaryTreeNode<int>* front = q.front();
        q.pop();
        if(front->left != NULL)
        {
            q.push(front->left);
        }
        if(front->right != NULL)
        {
            q.push(front->right);
        }

        if(front->left == NULL && front->right == NULL)
        {
            cout<<"hello"<<" "<<front->data<<endl;
            prevOutput = getRootToNodePath(root, front->data);
            if(prevOutput->size() > output->size())
            {
                output = prevOutput;
            }
        }
        
     
       
       
    }
}