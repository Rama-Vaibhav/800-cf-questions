#include <iostream>
#include <vector>
#include <string>
#include<stack>
using namespace std;
int main()
{
    int n;
    cin>>n;
    string s;
    cin>>s;
    stack<char> st;
    for(int i=0;i<n;i++)
    {
        if(st.empty())
        {
            st.push(s[i]);
        }
        else
        {
            if(st.top()==s[i])
            {
                continue;
            }
            else
            {
                st.push(s[i]);
            }
        }
    }
    cout<<n-st.size()<<endl;
    return 0;
}