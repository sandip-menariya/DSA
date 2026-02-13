#include<iostream>
#include<vector>
using namespace std;

int main()
{
    vector<int>mats={1,3,2,4,3,7};
    int n=mats.size();
    int ans=0;
    vector<vector<int>>dp(n,vector<int>(n,0));
    for(int len=2;len<n;len++)
    {
        for(int i=0;i<n-len;i++)
        {
            int j=i+len;
            dp[i][j]=INT_MAX;
            for(int k=i+1;k<j;k++)
            {
                int cost=(mats[i]*mats[k]*mats[j])+dp[i][k]+dp[k][j];
                dp[i][j]=min(cost,dp[i][j]);
            }
        }
    }
    cout<<"min cost multiplication: "<<dp[0][n-1]<<endl;
    return 0;
}