bitset<10000001>pm;
bool meow=0;
using ll=long long;
int dp[1005][1005];
class Solution {
public:

    void sieve()
    {
        if(meow)
            return;
        meow=1;

        pm.reset(0);

        bitset<10000001>vis;
        vis.reset(0);

        for(int i=2;i<=10000000;i++)
            if(vis[i]==0)
            {
                pm[i]=1;
                vis[i]=1;
                for(ll j=1LL*i*i;j<=10000000;j+=i)
                    vis[j]=1;
            }
    }

    int solve(int x,int prev,vector<int>& arr)
    {
        if(x==arr.size())
            return 0;
        if(dp[x][prev]!=-1)
            return dp[x][prev];
        int ans=solve(x+1,prev,arr);
        if(prev==arr.size())
        {
            // take
            ans=max(ans,1+solve(x+1,x,arr));
        }
        else
        {
            // take
            if(pm[abs(arr[x]-arr[prev])])
                ans=max(ans,1+solve(x+1,x,arr));
        }
        return dp[x][prev]=ans;
    }

    int longestGoodSubsequence(vector<int>& arr) {
        sieve();
        memset(dp,-1,sizeof(dp));
        return solve(0,arr.size(),arr);
    }
};