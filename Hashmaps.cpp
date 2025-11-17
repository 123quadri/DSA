#include<iostream>
#include<unordered_map>
#include<map>
#include<string>
#include<vector>
#include"Ourmap.h"

using namespace std;

int main(){
    ourmap<int> map;
    for (int i = 0; i < 10; i++)
    {
        char c = '0' + i;
        string key = "abc";
        key = key + c;
        int value = i+1;
        map.insert(key , value);
        cout<<map.getLoadFactor()<<endl;
    }
    cout<<map.size()<<endl;
    map.remove("abc7");
    map.remove("abc2");
    cout<<map.size()<<endl;

    for (int i = 0; i < 10; i++)
    {
        char c = '0' + i;
        string key = "abc";
        key = key + c;
        cout<<key<<" "<<map.getValue(key)<<endl;
    }

    

   
    

}