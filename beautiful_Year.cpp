#include<iostream>
#include<string>
#include<algorithm>
#include<set>
using namespace std;
bool is_distinct(int y)
{
    string s=to_string(y);
    set<char> ss;
    for(int i=0;i<s.length();i++)
    {
        ss.insert(s[i]);
    }
    return ss.size()==4;
}
int main()
{
    int y;
    cin>>y;
    while(!is_distinct(++y))
    {
    }
    cout<<y<<endl;
    return 0;
}