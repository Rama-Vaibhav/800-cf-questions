#include <iostream>
#include <vector>
#include <string>
using namespace std;
int main()
{
    string s;
    cin>>s;
    string temp="";
    for(int i=0;i<s.length();i++)
    {
        if(s[i]=='A'||s[i]=='E'||s[i]=='I'||s[i]=='O'||s[i]=='U'||s[i]=='Y'||s[i]=='a'||s[i]=='e'||s[i]=='i'||s[i]=='o'||s[i]=='u'||s[i]=='y')
        {
            continue;
        }
        else
        {
            temp+=s[i];
        }
    }
    string ans="";
    for(int i=0;i<temp.length();i++)
    {
        char c=(char)tolower(temp[i]);
        ans=ans+"."+c;
    }
    cout<<ans<<endl;
    return 0;
    
}