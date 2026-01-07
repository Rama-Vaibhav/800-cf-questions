#include<iostream>
#include<vector>
#include<algorithm>
#include<set>
#include<string>
using namespace std;
int main()
{
    string str1,str2;
    cin>>str1;
    cin>>str2;
    bool is_allocated=false;
    for(int i=0;i<str1.length();i++)
    {
        char c1=(char)tolower(str1[i]);
        char c2=(char)tolower(str2[i]);
        if(c1==c2)
        {
            continue;
        }
        else if(c1<c2)
        {
            is_allocated=true;
            cout<<-1<<endl;
            break;
        }
        else if(c1>c2)
        {
            is_allocated=true;
            cout<<1<<endl;
            break;
        }
    }
    if(is_allocated==false)
    {
        cout<<0<<endl;
    }
    return 0;
}