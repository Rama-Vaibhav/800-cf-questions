#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main()
{
    int n;
    cin>>n;
    vector<int> dp(n+1,INT_MAX);
    dp[0]=0;
    dp[1]=1;
    dp[2]=1;
    dp[3]=1;
    dp[4]=1;
    dp[5]=1;
    if(n<6)
    {
        cout<<dp[n]<<endl;
        return 0;
    }
    else
    {
        for(int i=1;i<=n;i++)
        {
            for(int j=1;j<6;j++)
            {
                if(i>=j)
                dp[i]=min(dp[i],1+dp[i-j]);
            }
        }
        cout<<dp[n]<<endl;
        return 0;
    }
}