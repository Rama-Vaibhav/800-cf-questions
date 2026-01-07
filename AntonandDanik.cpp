#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>
#include<string>
using namespace std;
int main()
{
    int A=0,D=0;
    int n;cin>>n;
    string s;cin>>s;
    for(int i=0;i<n;i++)
    {
        if(s[i]=='D')
        D++;
        else
        A++;
    }
    cout<<(A>D?"Anton":(A==D?"Friendship":"Danik"))<<endl;
    return 0;
}