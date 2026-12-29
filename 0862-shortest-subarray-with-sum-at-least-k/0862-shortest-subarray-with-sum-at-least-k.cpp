using ll=long long;
class Solution {
public:
    int shortestSubarray(vector<int>& arr, int k) {
        int n=arr.size();
        
        vector<ll>pre;
        for(int& x : arr)
            pre.push_back(x);
        for(int i=1;i<n;i++)
            pre[i]+=pre[i-1];

        priority_queue<pair<ll,int>,vector<pair<ll,int>>,greater<pair<ll,int>>>pq;

        pq.push({0,-1});

        int ans=INT_MAX;

        for(int i=0;i<n;i++)
        {
            while(!pq.empty() && pq.top().first<=pre[i]-k)
            {
                ans=min(ans,i-pq.top().second);
                pq.pop();
            }
            pq.push({pre[i],i});
        }
        if(ans==INT_MAX)
            return -1;
        return ans;
    }
};