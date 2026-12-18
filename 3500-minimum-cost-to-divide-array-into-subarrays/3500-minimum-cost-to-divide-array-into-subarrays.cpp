using ll=long long;
class Solution {
public:

    // ese ques me simplifying the expression is everything(refer shivam gupta video bw-153)
    // k 2k 3k -- zk
    // total ka contri k time
    // first subbarray ka chode aglo ka k times or
    // first 2nd chodke aglo ka k times or and so on

    // for any l--r
    // ans+= prefArr[r]*(prefCost[r]-prefCost[l-1])+k*suffCost[l]

    vector<ll>prefArr;
    vector<ll>prefCost;
    vector<ll>suffCost;

    ll dp[1005][1005];

    ll solve(int r,int l,int k)
    {

        if(dp[r][l]!=-1)
            return dp[r][l];

        if(r==prefArr.size()-1)
        {
            ll pCost=prefCost[r];
            if(l-1>=0)
                pCost-=prefCost[l-1];
            return dp[r][l]=1LL*prefArr[r]*(pCost)+1LL*k*suffCost[l];
        }
        
        // no split
        ll ans=solve(r+1,l,k);
        // split
        ll pCost=prefCost[r];
        if(l-1>=0)
            pCost-=prefCost[l-1];
        ans=min(ans,1LL*prefArr[r]*(pCost)+1LL*k*suffCost[l]+solve(r+1,r+1,k));

        return dp[r][l]=ans;
    }

    long long minimumCost(vector<int>& arr, vector<int>& cost, int k) {
        int n=arr.size();
        prefCost.resize(n);
        suffCost.resize(n);
        prefArr.resize(n);

        prefArr[0]=arr[0];
        for(int i=1;i<n;i++)
            prefArr[i]=prefArr[i-1]+arr[i];
        prefCost[0]=cost[0];
        for(int i=1;i<n;i++)
            prefCost[i]=prefCost[i-1]+cost[i];
        suffCost[n-1]=cost[n-1];
        for(int i=n-2;i>=0;i--)
            suffCost[i]=suffCost[i+1]+cost[i];

        memset(dp,-1,sizeof(dp));
        return solve(0,0,k);
    }
};