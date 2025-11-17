#include<vector>
#include<iostream>
#include<climits>
using namespace std;
class PriorityQueue{
    vector <int> pq;

    public :
    PriorityQueue()
    {

    }
    bool isEmpty()
    {
        if(pq.size() == 0)
            return true;
        else
            return false;            
    }
    int getSize()
    {
        return pq.size();
    }
    int getMin()
    {
        if(isEmpty())
        {
            return 0;
        }
        return pq[0];
    }
    void insert(int element)
    {
        pq.push_back(element);
        int childIndex = pq.size()-1;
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
    int removeMin() 
    {
        if(isEmpty())
        {
            return INT_MAX;
        }
        int ans = pq[0];
        pq[0] = pq[pq.size()-1];
        pq.pop_back();

        int pi = 0;
        int lci = 2*pi+1;
        int rci = 2*pi+2;
        int minIndex = pi;

        while(lci < pq.size())
        {
            if(pq[minIndex] > pq[lci])
            {
                minIndex = lci;
            }
            if( rci < pq.size() && pq[minIndex] > pq[rci])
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
        return ans;
    }

 
};