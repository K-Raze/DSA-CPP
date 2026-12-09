int dp[52][2][2][2005][27];
class Solution {
public:

    int solve(int x,bool first,bool oddSet,int sum,int len,vector<int>& arr)
    {
        if(len<0 || len>arr.size()/2)
            return -2e9;
        if(x==arr.size())
        {
            if(!sum && !len)
                return 0;
            return -2e9;
        }
        if(dp[x][first][oddSet][sum+1000][len]!=-1)
            return dp[x][first][oddSet][sum+1000][len];
        // skip
        int ans=solve(x+1,first,oddSet,sum,len,arr);

        if(first)
        {
            // take and first
            ans=max(ans,1+solve(x+1,1,oddSet,sum+arr[x],len+1,arr));
            // take and sec
            ans=max(ans,1+solve(x+1,0,0,sum+arr[x],len+1,arr));
        }
        else
        {
            if(!oddSet)
            {
                // no odd
                ans=max(ans,solve(x,first,1,sum,len,arr));
                // take this as odd
                ans=max(ans,1+solve(x+1,first,1,sum,len,arr));
            }
            else
            {
                // take
                ans=max(ans,1+solve(x+1,first,oddSet,sum-arr[x],len-1,arr));
            }
        }
        return dp[x][first][oddSet][sum+1000][len]=ans;
    }

    int longestMirrorSubsequence(vector<int>& arr) {

        int totalAbs = 0;
        for (int x : arr) totalAbs += abs(x);

        int n = arr.size();
        for (int x = 0; x < n; x++)
            for (int first = 0; first < 2; first++)
                for (int oddSet = 0; oddSet < 2; oddSet++)
                    for (int sum = -totalAbs; sum <= totalAbs; sum++)
                        for (int len = 0; len <= n / 2; len++)
                            dp[x][first][oddSet][sum + 1000][len] = -1;


        return max(1,solve(0,1,0,0,0,arr));
    }
};