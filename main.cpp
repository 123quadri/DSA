#include<iostream>
#include<cmath>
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


int countNoOfOccurences(char c, int spos,string s)
{
  int count=0;
  for(int i=spos;i<s.size();++i)
  {
    if(s[i]==c)
    {
      count++;
    }
    else 
    {
      break;
    }
  }
  return count;
}
long long int calculateProduct(vector <int> arr,int spos,int windowLength)
{
    long long int product=1;
    int m=1000000007;
    for(int i=spos;i<spos+windowLength;++i)
    {
        product*=arr[i]%m;
    }
    return product;
}
bool checkPalindrome(string s)
{
    int start=0,end=s.size()-1;
    while(start<=end)
    {
        if(s[start]!=s[end])
        {
            return false;
        }    
        start++;
        end--;  
    }
    return true;
}
vector<string> printArrowPattern(int n)
{
    // Create an array of string for storing the pattern
    vector<string> answer;

    // Create 2 strings 'str1' for ' ' and 'str2' for '*'
    string str1, str2;

    // Run a loop from 1 to 2'N' - 1
    for (int i = 1; i <= (2 * n - 1); i++)
    {
        // Check condition for increse length or decrese length
        if (i <= n)
        {
            // Append ' ' to 'str1'
            str1.push_back(' ');

            // Append '*' to 'str2'
            str2.push_back('*');

            // Append 'str1' + 'str2' to 'answer'
            answer.push_back(str1 + str2);
        }
        else
        {
            // Remove last characters from both strings
            str1.pop_back();
            str2.pop_back();

            // Append concatation of both strings to 'answer' array
            answer.push_back(str1 + str2);
        }
    }

    //Return 'answer' array that contains pattern
    return answer;
}
vector <string> vectorString(string s)
{
    string str;
    vector <string> v;
    for(int i=0;i<s.size();++i)
 {
    if(i==s.size()-1)
    {
        str.push_back(s[i]);
        v.push_back(str);
        str.clear();
    }
    if(s[i]==' ')
    {
        v.push_back(str);
        str.clear();
    }
    else
    {
        str.push_back(s[i]);
    }
 }
 return v;
}
int power(int b,int e)
{
    int ans=1;
    for(int i=1;i<=e;++i)
    {
        ans=ans*b;
    }
    return ans;
}
long long int nCr(int n,int r)
{
    long long int nFactorial=1;
    long long int rFactorial=1;
    long long int nRFactorial=1;
    for(int i=1;i<=n;++i)
    {
        nFactorial*=i;
    }
    for(int i=1;i<=r;++i)
    {
        rFactorial*=i;
    }
    for(int i=1;i<=(n-r);++i)
    {
        nRFactorial*=i;
    }
    long long int numerator=nFactorial;
    cout<<numerator<<endl;
    long long int denominator=rFactorial*nRFactorial;
    cout<<rFactorial*nRFactorial<<endl;
    return (numerator/denominator);
}
long long int reverse (long long int b)
{
    long long int rev=0;
    long long int r;
    while(b!=0)
    {
        r=b%10;
        rev=(rev*10)+r;
        b=b/10;
    }
    return rev;
}
long long int multiplyTen(int count)
{
    long long int base=1;
    int i=0;
    while(i<count)
    {   base=base*10;
        i++;
    }
    return base;

}
int nPk(int n,int k)
{
    int m=1000000007;
    int nFactorial=1;
    int nKFactorial=1;
    for(int i=1;i<=n;++i)
    {
        nFactorial=(nFactorial*i)%m;
    }

    for(int i=1;i<=(n-k);++i)
    {
        nKFactorial=(nKFactorial*i)%m;
    }
    cout<<nKFactorial<<" "<<nKFactorial<<endl;

    return (nFactorial/nKFactorial);
}
void printArray(int a[],int n)
{
    for(int i=0;i<n;++i)
    {
        cout<<a[i]<<" ";
    }
    return;
}
void printVector(vector <int> a)
{
        for(int i=0;i<a.size();++i)
    {
        cout<<a[i]<<" ";
    }
    return;
}
int squareRoot(int n)
{
    int sq=0;
    for(int i=0;i<n;++i)
    {
    sq=i;
    if(sq*sq>n)
    {
        return sq-1;   
    }
    }
    return sq;
}
void selectionSort(int arr[],int n)
{
    int min=arr[0];
    int minPos;
    for(int i=0;i<n-1;++i)
    {
        minPos=i;
        min=arr[i];
        for(int j=i+1;j<n;++j)
        {
            if(arr[j]<min)
            {
                min=arr[j];
                minPos=j;
            }
        }
    swap(arr[i],arr[minPos]);
    }
    printArray(arr,n);
}
void bubbleSort(int arr[] ,int n)
{
    bool isSwapped=false;
    for(int i=0;i<n-1;++i)
    {
        for(int j=0;j<n-1-i;++j)
        {
            if(arr[j]>arr[j+1])
            {
                swap(arr[j],arr[j+1]);
                isSwapped=true;
            }
            
        }
        if(isSwapped==false)
        {
            cout<<"already sorted"<<endl;
            break;
        }
    }
    printArray(arr,n);
}
void insertionSort(int arr[],int n)
{
    for(int i=1;i<n;++i)
{
    int temp=arr[i];
    int j=i-1;
    for(j;j>=0;--j)
    {
        if(arr[j]>temp)
        {
            arr[j+1]=arr[j];
        }
        else 
        {
            break;
        }
    }
    arr[j+1]=temp;
}
printArray(arr,n);
    
}
void removeDuplicates(vector <int> &ans)
    {
        int i=0;
        while(i<ans.size()-1)
        {
            if(ans[i]==ans[i+1])
            {
                ans.erase(ans.begin()+(i+1));
            }
            else
            {
                i++;
            }
        }
        
        printVector(ans);
    }
int stringLength(char str[])
{
    int count=0;
    for(int i=0;str[i]!='\0';++i)
    {
        count++;
    }
    return count;
}
void reverseString(char str[],int start,int end)
{
    int i=start;
    int j=end;
    char temp;
    while(i<=j)
    {
     	temp=str[i];
        str[i]=str[j];
        str[j]=temp;
            i++;
        	j--;
    }
}
bool checkEqualVector(vector <int> a,vector <int> b)
{
    for(int i=0;i<26;++i)
    {
        
        if(a[i]!=b[i])
        return 0;
    }
    return 1;
}
void reverseWord(char c[],int start,int end)
{
    int i=start;
    int j=end;
    while(i<=j)
    {
        char temp=c[i];
        c[i]=c[j];
        c[j]=temp;
        i++;
        j--;
    }
    return;
}
void print2DVector(vector <vector <int>> &a)
{
    for(int i=0;i<a.size();++i)
    {
        for(int j=0;j<a[i].size();++j)
        {
            cout<<a[i][j]<<" ";
        }
        cout<<endl;
    }
}
bool checkTriangle(int a ,int b,int c)
    {
        if((a+b>c)&&(b+c>a)&&(c+a>b))
            return true;
        else
            return false;
        
    }
int getMaxFromGrid(vector <vector <int>> grid,int sr,int er,int sc,int ec)
{
    int max=INT_MIN;
    for(int i=sr;i<=er;++i)
    {
        for(int j=sc;j<=ec;++j)
        {
            if(grid[i][j]>max)
                max=grid[i][j];
        }
    }
    return max;
}
bool checkEqual(vector<int>& target, vector<int>& arr)
    {
        int n=arr.size();
        for(int i=0;i<n;++i)
        {
            if(target[i]!=arr[i])
                return false;
        }
        return true;
    }
void reverse(vector <pair<int ,int>> &arr,int s,int e)
    {
        int i=s;
        int j=e;
        while(i<=j)
        {
            swap(arr[i],arr[j]);
            i++;
            j--;
        }
    }
int  findInVector(vector <int> & arr,int val)
    {
        for(int i=0;i<arr.size();++i)
        {
            if(arr[i]==val)
                return i;
        }
        return -1;
    }
void swap2D(vector <vector <int>> &arr)
{
    int i=0,j=arr.size()-1;
    while(i<=j)
    {
        swap(arr[i],arr[j]);
        i++;
        j--;
    }

}
void swapPos(vector <vector <int>> &arr)
{
    int i=0;
    while(i<arr.size())
    {
        swap(arr[i][0],arr[i][1]);
        i++;
    }
    
}
 bool compare(vector<int>& a, vector<int>& b)
    {
        if(a[0] == b[0])
        {
            return a[1] < b[1];
        }
        else
            return a[0] > b[0];
    }
int recursionFactorial(int n)
{
    if(n==1 || n==0)
    {
        return 1;
    }
    int fact=n*recursionFactorial(n-1);
    return fact;
}
int recursionPower(int x,int n)
{
    if(n==0)
        return 1;
    if(n==1)
    {
        return x;
    }
    int p=x*recursionPower(x,n-1);
    return p;
}
void recursionPrintOneToN(int n)
{
    if(n==0)
    {
        return ;
    }
   cout<<n<<" "; 
    recursionPrintOneToN(n-1); 
    return;
}
int recursionCountDigits(int n)
{
    if(n==0)
    {
        return 0;
    }
    int count=1+recursionCountDigits(n/10);
    return count;
}
int recursionFibonacci(int n)
{
    if(n==0)
    {
        return 0;
    }
    if(n==1)
    {
        return 1;
    }
    int fib=recursionFibonacci(n-1)+recursionFibonacci(n-2);
    return fib;
}
int recursionSum(int *arr, int n )
{
    
    if(n==0)
    {
        return 0;
    }
    int sum=arr[0]+recursionSum(arr+1,n-1);
    return sum;

}
int recursionSearch(int *arr , int n,int val)
{
   int ans=0;
   if(n==0)
   {
        return -1;
   }
   if(arr[0]==val)
   {
        return ans;
   }
   ans=recursionSearch(arr+1,n-1,val);
   if(ans==-1)
   {
        return -1;
   }
   else
   {
        return ans+1;
   }    
}
bool recursionCheckSorted(int *arr,int n)
{
    if(n==0)
    {
        return true;
    }
    if(arr[0]>arr[1])
    {
        return false;
    }
    bool ans=recursionCheckSorted(arr+1,n-1);
    return ans;
}
int recursionSearchLast(int *arr , int n,int val)
{
    int ans=n;
    if(n==-1)
    {
        return -1;
    }
    if(arr[0]==val)
    {
        return ans;
    }
    ans=recursionSearchLast(arr-1,n-1,val);
    return ans;
}
int recursionMultiplication(int m,int n)
{
    if(n==0)
    {
        return 0;
    }
    int ans=m+recursionMultiplication(m,n-1);
    return ans;
}
int recursionCountZeroes(int n)
{
    int count=0;
   
    if(n==0)
    {
        return 0;
    }
    if(n%10==0)
    {
        count=1+recursionCountZeroes(n/10);
    }
    else
    {
       count=recursionCountZeroes(n/10); 
    }    
    
   
    return count;
    
}
bool recursionPalindromeCheck(char *ch,int s, int e)
{
    if(s>=e)
    {
        return true;
    }
    if(ch[s]!=ch[e])
    { 
        return false;
    }
     bool ans=recursionPalindromeCheck(ch,s+1,e-1);
   
    return ans;
    
}
int recursionBinarySearch(int *arr,int s,int e,int val)
{
    
    int mid=s+(e-s)/2;
    int ans=-1;
    if(s>e)
    {
        return ans;
    }
    if(arr[mid]==val)
    {
        return mid;
    }
    else if(arr[mid]>val)
    {
        ans=recursionBinarySearch(&arr[0],s,mid-1,val);
        
    }
    else
    {
        ans=recursionBinarySearch(&arr[0],mid+1,e,val);
    }
    return ans;
}
bool rercursionCheckTwoPowerN(int n,int mul)
{ bool isTrue=false;
    if(mul==n)
    {
        return true;
    }
    if(mul>n)
    {
        return false;
    }
    else
    {
        mul=mul*2;
         isTrue=rercursionCheckTwoPowerN(n,mul);
        return isTrue;
    }
    
    
}
void recursionReverseString(char *ch,int s ,int e)
{
    if(s>=e)
    {
        return;
    }
    swap(ch[s],ch[e]);
    recursionReverseString(&ch[0],s+1,e-1);
    return;
}
double recursionPowerNeg(double x,int n)
    {
        if(n==0)
        {
            return 1;
        }
        if(n==1)
        {
            return x;
        }
         double ans=x*recursionPowerNeg(x,n-1);
        return ans;
    }
double RecursionPowerPos(double x,int n)
{
    
        if(n==0)
        {
            return 1.0; 
        }
        if(n==1)
        {
            return x;
        }
        double ans=x*RecursionPowerPos(x,n-1);
        return ans;
}
void recursionReplacepi(char * ch, int n,int s)
{
    int len=strlen(ch);
    if(ch[s]=='\0')
    {
        return;
    }
    if(ch[s]=='p' && ch[s+1]=='i')
    {
        for(int i=len;i>=s+1;--i)
        {
            ch[i+2]=ch[i];
        }
        ch[s]='3';
        ch[s+1]='.';
        ch[s+2]='1';
        ch[s+3]='4';
         len=strlen(ch);
        recursionReplacepi(&ch[0],len,s+4);
    }
    else
    {
        recursionReplacepi(&ch[0],len,s+1);
    }

}
int recursionStringToInteger(char * ch, int &ans)
{
    if(ch[0]=='\0')
    {
        return 0;
    }
    int r=ch[0]-'0';
    ans=ans*10+r; 
    recursionStringToInteger(ch+1,ans);
    return ans;
   
}
int recursionStringLen(char * ch)
{
    if(ch[0]=='\0')
    {
        return 0;
    }
    int ans=1+recursionStringLen(ch+1);
    return ans;
}
void merge(int * arr,int s,int e)
{
    int mid=(s+e)/2;
    int len1 = mid-s+1;
    int len2 = e-mid;
    int *arr1 = new int[len1];
    int *arr2 = new int[len2];

    int k=s;
    for(int i=0;i<len1;++i)
    {
        arr1[i]=arr[k];
        k++;
    } 
    for(int i=0;i<len2;++i)
    {
        arr2[i]=arr[k];
        k++;
    }
    int i=0,j=0;
    k=s;
    while(i<len1 && j<len2)
    {
        if(arr1[i]<arr2[j])
        {
            arr[k]=arr1[i];
            i++;
            k++;
        }
        else
        {
            arr[k]=arr2[j];
            j++;
            k++;
        }
    }
    while(i<len1)
    {
        arr[k]=arr1[i];
        i++;
        k++;
    }
    while(j<len2)
    {
        arr[k]=arr2[j];
        j++;
        k++;
    }
    delete [] arr1;
    delete [] arr2;
}
void MergeSort(int *arr,int s,int e)
{
    if(s>=e)
    {
        return;
    }
    int mid=(s+e)/2;
    MergeSort(&arr[0],s,mid);
    MergeSort(&arr[0],mid+1,e);
    merge(&arr[0],s,e);
    return;
}
int partition(int *arr,int s,int e)
{
    int count=0;
    for(int i=s;i<=e;++i)
    {
        if(arr[s]>arr[i])
        count++;
    }
    int p = s + count;
    swap(arr[s],arr[p]);
    int i=s,j=e;
    while(i<p && j>p)
    {
        if(arr[i]<arr[p])
        {
            i++;
        }
        else if(arr[j]>arr[p])
        {
            j--;
        }
        else 
        {
             
            swap(arr[i],arr[j]);
            i++;
            j--;
        }
    }
    return p;

}
void QuickSort(int * arr, int s, int e)
{
    if(s>=e)
    {
        return;
    }
    int p = partition(&arr[0],s,e);
    QuickSort(&arr[0],s,p-1);
    QuickSort(&arr[0],p+1,e);
    return;
}
void SubSets(int input[],int index,int size,vector <vector <int>> & ans,vector <int> v,int k)
{
	if(index>=size)
	{
        int sum=0;
        for(int i=0;i<v.size();++i)
        {
            sum+=v[i];
        }
        if(sum==k)
        {
            ans.push_back(v);
		    return;
        }
        else{
            return;
        }
		
	}
	SubSets(input,index+1,size,ans,v,k);
	v.push_back(input[index]);
	SubSets(input,index+1,size,ans,v,k);

} 
void recursionCodes(string input,vector <int> v,vector <vector<int>> &ans,int index)
{
    if(index>=input.size())
    {
        ans.push_back(v);
        return;
    }
    int num1=input[index]-'0';
    v.push_back(num1);
    recursionCodes(input,v,ans,index+1);
    v.pop_back();
    if(index+1<input.size())
    {
        string str = input.substr(index,2);
        int num2 = stoi(str);
        v.push_back(num2);
        recursionCodes(input,v,ans,index+2);
        v.pop_back();
        
    }
}
int stringToInteger(string s)
{
    int num=0;
    int i=0;
    while(i<s.size())
    {
        if(s[i]=='[')
        {
            num=0;
        }
        if(s[i]>='0' && s[i]<='9')
        {
             int r=s[i]-'0';
             num = num*10+r;
             i++;
        }
        else{
            i++;
        }
       
    }
    return num;

}
void getNUmbers(vector <int> &nums,string s,vector <pair<int,int>> &v)
{
    
    int i=0;
    int k=0;
    while(i<s.size())
    {
        string str;
        if(isdigit(s[i]))
        {
            int j=i;
            while(j<v[k].first)
            {
                str.push_back(s[j]);
                j++;
            }
            nums.push_back(stoi(str));
            i=v[k].first+1;
            k++;
        }
        else
        {
            i++;
        }
    }

    return ;
} 
bool recursionCheckSequence(char large [],char * small, int ln,int sn,int prevIndex)
{
    if(small[0]=='\0' )
    {
        return true;
    }
    int i=0;
    bool isThere=false;
    for(;i<ln;++i)
    {
        if(large[i]==small[0])
        {
            isThere=true;
            break;
        }
    }
    if(isThere==false)
    {
        return false;
    }
    if(i<prevIndex)
     {
        for(int j=prevIndex+1;j<ln;++j)
        {
            if(large[j]==small[0])
            {
                bool ans=recursionCheckSequence(large,small+1,ln,sn,i);
                return ans;
            }
                
        }
        return false;
    }
    bool ans=recursionCheckSequence(large,small+1,ln,sn,i);
    return ans;  

}
int arraySum(int arr[],int n)
{
    int sum=0;
    for(int i=0;i<n;++i)
    {
        sum+=arr[i];
    }
    return sum;
}
string invert(string ans)
    {
        for(int i=0;i<ans.size();++i)
        {
            if(ans[i]=='0')
            {
                ans[i] = '1';
            }
            else
            {
                ans[i] = '0';
            }
        }
        return ans;
    }
string reverse(string ans)
    {
        int i=0,j=ans.size()-1;
        while(i<=j)
        {
            swap(ans[i],ans[j]);
            i++;
            j--;
        }
        return ans;
    }
string makeString(string s , int n, int index)
    {
        string ans=s;
        if(index>=n)
        {
            return ans;
        }
        string empty="";
        string rev = reverse(s);
        string inv = invert(rev);
        ans = s + '1' + inv;
        cout<<s<<"+"<<"1+"<<inv<<"="<<ans<<endl;
      return  makeString(ans,n,index+1);
        

    }
void recursionDecode(string &s,int index,int prev)
{ 
    if(s[index]=='\0')
    {
        cout<<"hello"<<endl;
        return;
    }
    if(s[index] == '[' )
    {
        prev=index;
         recursionDecode(s,index+1,prev);
    }
    if(s[index]==']')
    {
        
         cout<<"bye"<<" "<<prev<<" "<<index<<endl;
         if(prev>s.size())
         {
            return;
         }
        int count=0;
        int num;
        if(prev==1 || prev==2)
        {
             num= stringToInteger(s.substr(prev-prev,prev));
        }
        else
        {   
            num= stringToInteger(s.substr(prev-3,3));

        }
         
        string str = s.substr(prev+1,index-(prev+1));

        if(num>=0 && num<=9)
        {
           
            count=1;
        }
        else if(num>=10 && num<=99)
        {
             
            count=2;
        }
        else if(num>=100 && num<=300)
        {
            count=3;
        }
        cout<<"before::"<<" "<<s<<" :"<<prev<<" "<<index<<" "<<str<<" "<<count<<" "<<num<<endl;
        s.erase(prev-count,index-prev+count+1);
        cout<<"after::"<<" "<<s<<" :"<<prev<<" "<<index<<" "<<str<<" "<<count<<" "<<num<<endl;
        for(int i=0;i<num;++i)
        {
            s.insert(prev-count,str);
        }
       cout<<s<<endl; 
        recursionDecode(s,0,0);
    }
    else{
        recursionDecode(s,index+1,prev);
        cout<<"hi"<<endl;
    }
    return;
}
bool checkPrime(int n)
{
     if(n==0 || n==1)
     {
         return false;
    }
    
    for(int i=2;i<=sqrt(n);++i)
    {
        if((n%i)  == 0)
        {
            return false;
        }
    }
        return true;
}    
long long int recursionGoodNumbers(long long int s,long long int e,long long int &count)
{
    if(s>e)
    {
        return count;
    }
    string str = to_string(s);
    bool ans = true;
    for(int i=0;i<str.size();++i)
    {
        if(i%2==0)
        {
            if(str[i]%2!=0)
            {
                ans=false;
                break;
            }
            
        }
        else
        {
            if(str[i]-'0' != 2||str[i]-'0' != 3 ||str[i]-'0' != 5 || str[i]-'0' != 7)
            {
                ans=false;
                break;
            }
            
        }
    }
    if(ans)
    {
        cout<<str<<endl;
        count++;
    }
     return recursionGoodNumbers(s+1,e,count);


}
void addCount(int arr[],int n,int i,int sum,int &count,int k) 
{
    if(i == n)
    {
        if(sum == k)
        {
            count++;
             return;
        }
        return;
    }
    
    
    addCount(arr,n, i+1, sum+arr[i], count, k);
    addCount(arr,n, i+1, sum,count, k);
}
void rabinKarpAlgo(string text,string pattern)
{
    int hash = 0;
    int tHash = 0;
    int b = 3;
    int n = text.size();
    int m = pattern.size();
    int p = INT_MAX;

    for(int i=0;i<m;++i)
    {
        hash = (hash + static_cast<int>(pattern[i] * pow(b, m - 1 - i))) % p; 
    }
   
    cout<<"Hash is "<<hash<<endl;
    for(int i=0;i<m;++i)
    {
        tHash = (tHash + static_cast<int>(text[i] * pow(b, m - 1 - i))) % p; 
    }

    if(hash == tHash)
    {
        cout<<"Pattern found at index 0"<<endl;
    }

    for(int i = m ;i<n;++i)
    {
            
        tHash = ((tHash - static_cast<int>(text[i - m] * pow(b, m - 1))) * b + text[i]) % p;
        // cout<<tHash<<endl;
        if(tHash == hash)
        {
             cout<<"Pattern found at index "<<i-m+1<<endl;
        }
    }
    
}
int main(){
    
  

    int arr[8]={64,34,25,12,22,11,90,1};
    QuickSort(arr,0,7);
    printArray(arr,8);
    return 0;


   
    
}
    

















































