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
#include "TreeNode.h"

using namespace std;

TreeNode<int> * takeInputLevelWise()
{
    int rootData;
    cout<<"Enter the root data :"<<endl;
    cin>>rootData;
    TreeNode<int> * root = new TreeNode<int>(rootData);
    queue<TreeNode<int> *> q;
    q.push(root);
    while(q.size() != 0)
    {
        TreeNode<int> * front = q.front();
        q.pop();
        int noOfChildren;
        cout<<"Enter no of chilfren of "<<front->data<<endl;
        cin>>noOfChildren;
        for(int i=0;i<noOfChildren;++i)
        {
            int childData;
            cout<<"Enter "<<i<<"th child of "<<front->data<<endl;
            cin>>childData;
            TreeNode<int> * child = new TreeNode<int>(childData);
            q.push(child);
            front->children.push_back(child);

        }
    }
    return root;

}
TreeNode<int> * takeInput()
{
    int rootData;
    cout<<"Enter data"<<endl;
    cin>>rootData;
    TreeNode<int> *root  = new TreeNode<int>(rootData);
    int n;
    cout<<"Enter num of children of "<<rootData<<endl;
    cin>>n;
    for(int i=0;i<n;++i)
    {
        TreeNode<int> * child = takeInput();
        root->children.push_back(child);
    }
    return root;
}
void printTree(TreeNode<int> * root)
{
    // not base case ,its an edge case
    if(root == NULL)
    {
        return;
    }
    cout<<root->data <<":";
    for(int i = 0 ; i<root->children.size() ; ++i)
    {
        cout<<root->children[i]->data<<",";
    }
    cout<<endl;
    for(int i = 0;i<root->children.size();++i)
    {
        printTree(root->children[i]);
    }
}
int countNodes(TreeNode<int> * root)
{
    int count = 1;
    for(int i=0;i<root->children.size();++i)
    {
        count = count + countNodes(root->children[i]);
    }
    return count;
}
int getHeight(TreeNode<int>* root) {
  if (root == NULL) {
      return 0;
  }
    // Write your code here
    int height = 1;
    int actualHeight = 1;
    for (int i = 0; i < root->children.size(); ++i) {
        height =1+ getHeight(root->children[i]);
        if (height > actualHeight) {
            actualHeight = height;
        }
    }
    return actualHeight;
}
int sumOfNodes(TreeNode<int>* root) {
    // Write your code here
    if(root == NULL)
    {
        return 0;
    }
    int sum = root->data;
    for (int i = 0; i < root->children.size(); ++i) {
        sum += sumOfNodes(root->children[i]);
    }
    return sum;
}
TreeNode<int>* maxDataNode(TreeNode<int>* root) {
    // Write your code here
    if(root == NULL)
    {
        return root;
    }
    TreeNode<int> * max = root; 
    for (int i = 0; i < root->children.size(); ++i) {
        TreeNode<int> * tempMax = maxDataNode(root->children[i]);
      if ((max->data) < tempMax->data) {
          max = tempMax;
      }
    }
    return max;
}
void printAtLevelK(TreeNode<int> * root , int k){
    if(root == NULL)
    {
        return;
    }
    if(k == 0)
    {
        cout<<root->data<<endl;
        return;
    }
    for (int i = 0; i < root->children.size(); i++)
    {
        printAtLevelK(root->children[i],k-1);
    }
    return;
}
void printTreeLevelWise(TreeNode<int>* root) {
    // Write your code here
    if (root == NULL) {
        return;
    }
    queue<TreeNode<int>*> q;
    q.push(root);
    while (q.size() != 0) {
        TreeNode<int>* front = q.front();
        q.pop();
        cout<<front->data<<":";
        int i;
        for ( i = 0; i < front->children.size(); ++i) {
          if (i == front->children.size() - 1) {
              cout<<front->children[i]->data;
              q.push(front->children[i]);
          } else {
              cout<<front->children[i]->data<<",";
              q.push(front->children[i]);
          }
            
        }
        //  cout<<front->children[i]->data;
        //  q.push(front->children[i]);
         cout<<endl;
    }
    return;
}
void preorderTraversal(TreeNode<int> * root)
{
    if(root == NULL)
    {
        return;
    }
    cout<<root->data<<" ";
    for (int i = 0; i < root->children.size(); i++)
    {
        preorderTraversal(root->children[i]);
    }
    return ; 
}
void postorderTraversal(TreeNode<int> * root)
{
    if(root == NULL)
    {
        return;
    }
   
    for (int i = 0; i < root->children.size(); ++i)
    {
        postorderTraversal(root->children[i]);
        
    }
    cout<<root->data<<" ";
    
     
}


// 1 3 2 3 4 2 5 6 2 7 8 0 0 0 0 1 9 0
int main(){
   
    TreeNode<int> * root = takeInputLevelWise(); 
  
 

  
    
    
}