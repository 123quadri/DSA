#include "BinaryTreeNode.h"
#include<iostream>

using namespace std;

class BST{

    BinarTreeNode<int> root;
    public:

    BST()
    {
        root == NULL;
    }

    ~BST()
    {
        delete root;
    }

    private:
    BinaryTreeNode<int>* insert(BinaryTreeNode<int>*node , int data)
     {
        if(node==NULL){
            BinaryTreeNode<int>* newnode = new BinaryTreeNode<int>(data);
            return newnode;
        }
        
        if(data<=node->data){
            node->left = insert(node->left , data);
           
        }
        else{
            node->right = insert(node->right , data);
             
        }
        return node;
    }
    BinaryTreeNode<int>* remove(BinaryTreeNode<int>* root , int data)
    {
        if(root == NULL)
        {
            return NULL;
        }

        if(data > root->data)
        {
            root->right = remove(root->right , data);
        }
        if(data < root->data)
        {
            root->left = remove(root->left , data);
        }

        if(root->data == data)
        {
            if(root->left == NULL && root->right == NULL)
            {
                    delete root;
                    return NULL;
            }
            if(root->left == NULL && root->right != NULL)
            {
                BinaryTreeNode<int>* temp = root->right;
                root->right = NULL;
                delete root;
                return temp;
            }

            if(root->right == NULL && root->left != NULL)
            {
                BinaryTreeNode<int>* temp = root->left;
                root->left = NULL;
                delete root;
                return temp;
            }

            if(root->left != NULL && root->right != NULL)
            {
               BinaryTreeNode<int>* temp = root->right;
                while(temp->left != NULL)
                {
                    temp = temp->left;
                }
                root->data = temp->data;
                root->right = remove(root->right , temp->data);
                return root;
            }
            
        }

    }
    void print( BinaryTreeNode<int>*root){
        if(root==NULL){
            return;
        }
        
        cout<<root->data<<":";
        
        if(root->left!=NULL){
            cout<<"L:"<<root->left->data<<",";
        }
        if(root->right!=NULL){
            cout<<"R:"<<root->right->data;
        }
        cout<<endl;
        print(root->left);
        print(root->right);
    }
    bool hasdata( BinaryTreeNode<int>*root , int data){
        if(root==NULL){
            return false;
        }
        if(root->data==data){
            return true;
        }
        else if(root->data >data){
            return hasdata(root->left , data);
        }
        else {
            return hasdata(root->right , data);
        }
    }
    public:
    void remove(int data) 
    { 
        // Implement the remove() function 
        root =remove(root , data);
    }
    void print() 
    { 
        // Implement the print() function
        print(root);
    }
    void insert(int data) 
    { 
        // Implement the insert() function 
        root = insert(root , data);
        
    }
    bool search(int data) 
    {
		// Implement the search() function 
        return hasdata(root,data);
    }
};
