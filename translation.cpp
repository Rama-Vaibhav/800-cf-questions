#include<iostream>
#include<string>
#include<algorithm>
#include<set>
using namespace std;
int main()
{
    string s,t;
    cin>>s>>t;
    
    if(s.length()==t.length())
    {
        bool flag=false;
        for(int i=0;i<s.length();i++)
        {
            if(s[i]==t[s.length()-1-i])
            {
                continue;
            }
            else
            {
                flag=true;
            }
        }
        cout<<(flag==false?"YES":"NO")<<endl;
    }
    else
    {
        cout<<"NO"<<endl;
    }
    
    return 0;
}