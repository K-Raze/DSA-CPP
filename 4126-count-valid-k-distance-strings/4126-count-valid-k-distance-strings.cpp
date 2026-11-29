using ll=long long;
const int mod=1e9+7;
class Solution {
public:

    ll modExp(ll b,ll p)
    {
        if(!p)
            return 1;
        
        ll ans=modExp(b,p/2);
        ans=(ans*ans)%mod;
        if(p&1)
            ans=(ans*b)%mod;
        return ans;
    }

    int countValidStrings(int n, int k) {
        ll len=n/k;
        ll ex=n%k;

        ll ans=1;

        for(int i=1;i<=k;i++)
        {
            ll temp=26;
            ll l=len-1;
            if(ex)
            {
                l++;
                ex--;
            }
            temp=(temp*modExp(25,l))%mod;
            ans=(ans*temp)%mod;
        }
        return ans;
    }
};