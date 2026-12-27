using ll=long long;
class Solution {
public:
    long long countSubarrays(vector<int>& arr) {
        map<pair<int,int>,ll>mp;// gcd and
        ll ans=0;
        for(int& x : arr)
        {
            map<pair<int,int>,ll>temp;
            for(auto& [pr,val] : mp)
            {
                auto[a,b]=pr;
                a=gcd(a,x);
                b&=x;
                if(a==b)
                    ans+=val;
                temp[{a,b}]+=val;
            }
            ans++;
            temp[{x,x}]++;
            mp=move(temp);
        }
        return ans;
    }
};