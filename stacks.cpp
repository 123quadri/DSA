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
#include<stack>
#include<queue>
using namespace std;
    
void reverseStringUsingStack(string &str)
{
    stack<char> s;
    for(int i=0;i<str.size();++i)
    {
        s.push(str[i]);
    }

    for(int i=0;i<str.size();++i)
    {
        str[i] = s.top();
        s.pop();
    }
    return ;
}
bool checkValid(string str)
{
    if(str[0] == '}')
    {
        cout<<"hello1"<<endl;
        return false;
    }  
    stack<char> st;
    int c1 = 0,c2 = 0;
    for(int i = 0;i<str.size();++i)
    {
        if(str[i] == '{')
            c1++;
        else
            c2++;
    }
    if(c1 != c2)
    {
        cout<<"hello2"<<endl;
        return false;
    }
        
    for(int i = 0;i<str.size();++i)
    {
        if(str[i] == '{')
            st.push(str[i]);
        else
        {
            if(st.empty())
            {
                cout<<"hello3"<<endl;
                return false;
            }
            if(st.top() == '{')
            {
                st.pop();
            }
        }  
    }
        if(!st.empty())
        {
            cout<<"hello4"<<endl;
            return false;
        }    
        return true;   
}
int main(){
   
}