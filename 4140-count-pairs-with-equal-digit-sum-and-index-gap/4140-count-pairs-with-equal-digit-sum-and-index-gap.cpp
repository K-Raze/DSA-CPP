using ll=long long;
class Solution {
public:

    int digSum(int n)
    {
        string s=to_string(n);
        int ans=0;
        for(char& ch : s)
            ans+=ch-'0';
        return ans;
    }

    long long countPairs(vector<int>& arr, int d) {
        unordered_map<int,vector<int>>mp;
        int n=arr.size();

        for(int i=0;i<n;i++)
            mp[digSum(arr[i])].push_back(i);
        
        ll ans=0;
        for(int i=0;i<n;i++)
        {
            auto& vec=mp[digSum(arr[i])];
            ans+=vec.size()-(lower_bound(vec.begin(),vec.end(),i+d)-vec.begin());
        }
        return ans;
    }
};