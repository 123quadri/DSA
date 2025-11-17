#include <iostream>
#include <unistd.h>
using namespace std;

int maxArr(int arr[], int size)
{
    int max = 0;
    for (int i = 0; i < size-1; i++)
    {
        if (arr[i] < arr[i + 1])
            max = arr[i + 1];
        // else
        //     max = arr[i];
    }
    return max;
}
int minArr(int arr[], int size)
{
    int min = arr[0];
    for (int i = 0; i < size; i++)
    {
        if (arr[i] < min)
            min = arr[i];
    }
    return min;
}
int main()
{
    int a[6] = {8, 1, 9, 2, 1, 0};
    cout<<a<<endl;
    cout<<a[6]<<endl;
    cout << maxArr(a, 6)<<endl;

    return 0;

  
    
}