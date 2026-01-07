#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
int main()
{
    int n,h;
    cin>>n>>h;
    vector<int> arr(n);
    int total=0;
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
        if(arr[i]<=h)
        {
            total+=1;
        }
        else
        {
            total+=2;
        }
    }
    cout<<total<<endl;
}