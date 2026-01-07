#include <iostream>
#include <vector>
#include <string>
#include<stack>
using namespace std;
int main()
{
    unsigned long long num;
    int time;
    cin>>num>>time;
    while(time--)
    {
        if(num%10!=0)
        {
            num--;
        }
        else
        {
            num=num/10;
        }
    }
    cout<<num<<endl;
    return 0;

}