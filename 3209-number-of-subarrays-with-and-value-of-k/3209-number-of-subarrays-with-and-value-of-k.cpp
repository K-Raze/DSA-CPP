using ll=long long;
class Solution {
public:
    long long countSubarrays(vector<int>& arr, int k) {
        map<int,ll>mp;// gcd and
        ll ans=0;
        for(int& x : arr)
        {
            map<int,ll>temp;
            for(auto& [pr,val] : mp)
            {
                int a=pr;
                a&=x;
                if(a==k)
                    ans+=val;
                temp[a]+=val;
            }
            if(x==k)
                ans++;
            temp[x]++;
            mp=move(temp);
        }
        return ans;
    }
};