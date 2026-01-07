#include <iostream>
#include <vector>
#include <string>
using namespace std;
int main()
{
    string s;
    cin>>s;
    int lower=0;
    int higher=0;
    for(int i=0;i<s.length();i++)
    {
        if(s[i]>='a'&& s[i]<='z')
        {
            lower++;
        }
        else if(s[i]>='A'&& s[i]<='Z')
        {
            higher++;
        }
    }
    string ans="";
    if(lower>=higher)
    {
        for(int i=0;i<s.length();i++)
        {
            char c = (char) tolower(s[i]);
            ans=ans+c;
        }
    }
    else
    {
        for(int i=0;i<s.length();i++)
        {
            char c = (char) toupper(s[i]);
            ans=ans+c;
        }
    }
    cout<<ans<<endl;
    return 0;
}