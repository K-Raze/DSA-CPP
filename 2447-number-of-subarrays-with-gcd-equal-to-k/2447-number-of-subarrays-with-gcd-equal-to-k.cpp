class Solution {
public:
    int subarrayGCD(vector<int>& arr, int k) {
        map<int,int>mp;// gcd and
        int ans=0;
        for(int& x : arr)
        {
            map<int,int>temp;
            for(auto& [pr,val] : mp)
            {
                int a=pr;
                a=gcd(a,x);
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