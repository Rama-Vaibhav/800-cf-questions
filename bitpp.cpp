#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int sum=0;
    while(n--)
    {
        string s;
        cin>>s;
        if(s=="X++")
        {
            sum++;
        }
        else if(s=="++X")
        {
            ++sum;
        }
        else if(s=="X--")
        {
            sum--;
        }
        else if(s=="--X")
        {
            --sum;
        }
    }
    cout<<sum<<endl;
}