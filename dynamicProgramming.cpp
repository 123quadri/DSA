#include<iostream>
#include<climits>
#include<cmath>
#include<string>

using namespace std;

int fib(int n) //time complexity = o(2^n)
{
    if(n<=1)
    {
        return n;
    }
    
    int a = fib(n-1);
    int b = fib(n-2);
    return a+b;
}
int fibHelper(int *ans , int n)
{
    if(n<=1)
    {
        return n;
    }
    if(ans[n] != -1)
    {
        return ans[n];
    }
    int a = fib(n-1);
    int b = fib(n-2);
    ans[n] = a+b;
    return ans[n];
}
int fib2(int n) //time complexity = o(n) . This is called memoization or top down approach 
{
    int *ans = new int[n+1];
    for(int i = 0;i<=n;++i)
    {
        ans[i] = -1;
    }
    return fibHelper(ans , n); 
}
int fib3(int n) //time complexity = o(n) . This is called Dynamic Programming or bottom up approach
{
    int *ans = new int[n+1];
    ans[0] = 0;
    ans[1] = 1;
    for(int i = 2;i<=n;++i)
    {
        ans[i] = ans[i-1]+ans[i-2]; 
    }
    return ans[n];
}
int lcsUsingRecursion( string s, string t)
{
    if(s.size() ==0 || t.size() == 0)
    {
        return 0;
    }

    if(s[0] == t[0])
    {
        return 1+lcsUsingRecursion(s.substr(1),t.substr(1));
    }
    else
    {
        int a = lcsUsingRecursion(s.substr(1),t);
        int b = lcsUsingRecursion(s,t.substr(1));
        int c = lcsUsingRecursion(s.substr(1),t.substr(1));
        return max(max(a,b),c);
    }
}
int lcsUsingMemoization(string s, string t , int **output)
{
    int m = s.size();
    int n = t.size();
    if(s.size() ==0 || t.size() == 0)
    {
        return 0;
    }

    if(output[m][n] != -1)
    {
        return output[m][n];
    }
    int ans;
    if(s[0] == t[0])
    {
        ans =  1+lcsUsingMemoization(s.substr(1),t.substr(1),output);
    }
    else
    {
        int a = lcsUsingMemoization(s.substr(1),t,output);
        int b = lcsUsingMemoization(s,t.substr(1),output);
        int c = lcsUsingMemoization(s.substr(1),t.substr(1),output);
        ans = max(max(a,b),c);
    }
    output[m][n] = ans;
    return  ans;
}
int lcsUsingMemoization(string s, string t)
{
    int m = s.size();
    int n = t.size();
    int **output = new int*[m+1];
	for(int i=0;i<=m;++i)
	{
		output[i] = new int[n+1];
	}
	for(int i=0;i<=m;++i)
	{
		for(int j=0;j<=n;++j)
		{
			output[i][j] = -1;
		}
	}
    return lcsUsingMemoization(s,t,output);
}
int lcsUsingDP(string s, string t)
{
    int m = s.size();
    int n = t.size();
    int **output = new int*[m+1];
	for(int i=0;i<=m;++i)
	{
		output[i] = new int[n+1];
	}

    for(int i=0;i<=n;++i)
    {
        output[0][i] = 0;
    }

    for(int i=0;i<=m;++i)
    {
        output[i][0] = 0;
    }

    for(int i=1;i<=m;++i)
    {
        for(int j=1;j<=n;++j)
        {
            if(s[m-i] == t[n-j])
            {
                output[i][j] = 1+output[i-1][j-1];
            }
            else
            {
                output[i][j] = max(max(output[i-1][j-1],output[i-1][j]),output[i][j-1]);
            }
            
        }
    }

    return output[m][n];
} 
int knapsack(int* weight, int* value, int n, int maxWeight,int **output) {
	int m = maxWeight;
	if(n == 0 || maxWeight == 0)
	{
		return 0;
	}
	if(output[n][m] != -1)
	{
		return output[n][m];
	}

	if(weight[0] > maxWeight)
	{
		return  knapsack(weight+1, value+1,  n-1,  maxWeight,output);
	}
	int x =  knapsack(weight+1, value+1,  n-1,  maxWeight - weight[0],output) + value[0];
	int y =  knapsack(weight+1, value+1,  n-1,  maxWeight,output);
	output[n][m] = max(x,y);
	return output[n][m];
}
int knapsack(int* weight, int* value, int n, int maxWeight) {
	
	int m = maxWeight;
	int **output = new int*[n+1];
	
	for(int i=0;i<=n;++i)
	{
		output[i] =  new int[m+1];
	}
	for(int i=0;i<=n;++i)
	{
		for(int j=0;j<=m;++j)
		{
			output[i][j] = -1;
		}
		
	}
	return   knapsack( weight, value, n,  maxWeight,output);
	
	
}
int main(){
    int n = 4;
    int m = 16;
    int weight[4] = {9 ,8 ,1 ,9};
    int value[4] = {6, 10, 8 ,8};

    int **output = new int*[n+1];
	
	for(int i=0;i<=n;++i)
	{
		output[i] =  new int[m+1];
	}
	for(int i=0;i<=n;++i)
	{
		for(int j=0;j<=m;++j)
		{
			output[i][j] = -1;
		}
		
	}
	   cout<<knapsack( weight, value, n, m,output)<<endl;

    for(int i=0;i<=n;++i)
	{
		for(int j=0;j<=m;++j)
		{
			cout<<output[i][j]<<" ";
		}
        cout<<endl;
		
	}




}