#include<iostream>
using namespace std;
int main()
{
    int sum=0;
    int n;
    cin>>n;
    while(n--)
    {
        int t=0,a,b,c;
        cin>>a>>b>>c;
        t=a+b+c;
        if(t>=2)
        {
            sum++;
        }
    }
    cout<<sum<<endl;
    return 0;
}