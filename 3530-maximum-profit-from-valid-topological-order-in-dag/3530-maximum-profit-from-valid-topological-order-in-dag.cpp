int dp[1<<22];
class Solution {
public:

    int solve(int mask,vector<int>& score,int n,vector<vector<int>>& pre)
    {
        if(mask==((1<<n)-1))
            return 0;
        if(dp[mask]!=-1)
            return dp[mask];
        int ans=0;
        int idx=1+__builtin_popcount(mask);
        for(int i=0;i<n;i++)
            if(!((mask>>i)&1))
            {
                bool good=1;
                for(int& u : pre[i])
                    if(!((mask>>u)&1))
                        good=0;
                if(good)
                    ans=max(ans,idx*score[i]+solve(mask | (1<<i),score,n,pre));
            }
        return dp[mask]=ans;
    }

    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        vector<vector<int>>pre(n);
        for(auto& it : edges)
            pre[it[1]].push_back(it[0]);
        memset(dp,-1,sizeof(dp));
        return solve(0,score,n,pre);
    }
};