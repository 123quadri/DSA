#include<iostream>
#include<cmath>
#include<string>
#include<vector>
#include<algorithm>
#include<iomanip>
#include<climits>
#include<cstring>
#include <sstream>
#include<queue>
#include<stack>
#include "PriorityQueue.h"

using namespace std;

void printArray(int a[],int n)
{
    cout<<"Array is:";
    for(int i=0;i<n;++i)
    {
        cout<<a[i]<<" ";
    }
    cout<<endl;
    return;
}
void heapSort(int pq[] , int n)
{
    // Step 1:Building heap from givern input array
    for (int i = 1; i < n; i++)
    {
        int childIndex = i;
        while(childIndex > 0)
        {
            int parentIndex = (childIndex-1)/2;
            if(pq[parentIndex] > pq[childIndex])
            {
                swap(pq[parentIndex] , pq[childIndex]);
            }
            else
            {
                break;
            }
            childIndex = parentIndex;
        } 
    }
    //step 2: remove
    int size  = n;

    while(size > 1)
    {
        swap(pq[0] , pq[size -1]);
        size--;
      

        int pi = 0;
        int lci = 2*pi+1;
        int rci = 2*pi+2;
        int minIndex = pi;
        
        while(lci < size)
        {
            if(pq[minIndex] > pq[lci])
            {
                minIndex = lci;
            }
            if( rci < size && pq[minIndex] > pq[rci])
            {
                minIndex = rci;
            }
            if(pi == minIndex)
            {
                break;
            }
            swap(pq[minIndex] , pq[pi]);
            pi = minIndex;
            lci = 2*pi+1;
            rci = 2*pi+2;
        }
    }
    
}
void kSortedArray(int input[] , int k , int n)
{
     priority_queue<int> pq;
     for (int i = 0; i < k; i++)
     {
        pq.push(input[i]);
     }
    int j = 0;
     for (int i = k; i < n; i++)
     {
        input[j] = pq.top();
        j++;
        pq.pop();
        pq.push(input[i]);
     }

     while(!pq.empty())
     {
        input[j] = pq.top();
        j++;
        pq.pop();

     }
     
     
}

int main(){
   int arr[6] = {6,2,1,3,7,5};
   int n = 6;
    priority_queue<int , vector<int> , greater<int>> pq;
    for(int i = 0 ; i <n;++i)
    {
        cout<<"Stage :" <<i<<" ";
        pq.push(arr[i]);
        if(pq.size()%2 == 0)
        {
            vector<int> temp;   
            for(int  i = 0 ; i<(pq.size()/2)+1;++i)
            {
                temp.push_back(pq.top());
                pq.pop();
            }
            
            int m1 = temp[temp.size()-1];
            int m2 = pq.top();
            cout<<"size :"<<pq.size()<<" m1 :"<<m1<<" m2 :"<<m2<<" median : "<<(m1+m2)/2<<endl;
            int s = temp.size();
            int j = 0;
            while(j<s)
            {
                pq.push( temp[j]);
                j++;
            }
        }
        else 
        {
            vector<int> temp;
            for(int i = 0;i<pq.size()/2;++i)
            {
                temp.push_back(pq.top());
                pq.pop();
            }
            cout<<" median : "<<pq.top()<<endl;
            int s = temp.size();
            int j = 0;
            while(j<s)
            {
                pq.push(temp[j]);
                j++;
            }
        }
       
    }

    

}


