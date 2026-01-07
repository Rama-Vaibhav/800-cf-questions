#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>
#include<string>
using namespace std;
int main()
{
    string s;
    cin>>s;
    int n=s.length();
    int zeros=0;
    int ones=0;
    bool flag=false;
    for(int i=0;i<n;i++)
    {
        if(s[i]=='0')
        {   
            zeros++;
            ones=0;
            if(zeros>=7 || ones>=7)
            {
                flag=true;
                cout<<"YES"<<endl;
                break;
            }
        }
        else
        {
            ones++;
            zeros=0;
            if(zeros>=7 || ones>=7)
            {
                flag=true;
                cout<<"YES"<<endl;
                break;
            }
        }
    }
    if(!flag)
    {
        cout<<"NO"<<endl;
    }
    return 0;
}