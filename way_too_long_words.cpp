#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    while(n--)
    {
        string s;
        cin>>s;
        if(s.length()<=10)
        cout<<s<<endl;
        else
        {
            int len=s.length();
            cout<<s[0]+to_string(len-2)+s[len-1]<<endl;
        }
    }
    return 0;
}