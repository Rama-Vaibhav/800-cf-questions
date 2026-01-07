#include <iostream>
#include <vector>
#include <string>
#include<stack>
using namespace std;
int main()
{
    unsigned long long num;
    cin>>num;
    int count=0;
    while ((num>0))
    {
        /* code */
        int r=num%10;
        if(r==4 ||r==7)
        count++;
        num=num/10;
    }
    if(count==4||count==7)
    cout<<"YES"<<endl;
    else
    cout<<"NO"<<endl;
    
    return 0;
}