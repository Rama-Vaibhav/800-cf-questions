#include <iostream>
#include <vector>
#include <string>
using namespace std;
int main()
{
    int k,n,w;
    cin>>k>>n>>w;
    int prod=w*(w+1)/2;
    int ans=k*prod;
    if(ans-n<0)
    cout<<0<<endl;
    else
    cout<<ans-n<<endl;
    return 0;
}