class Solution {
public:
    int subarrayLCM(vector<int>& arr, int k) {
        map<int,int>mp;// 
        int ans=0;
        for(int& x : arr)
        {
            map<int,int>temp;
            for(auto& [pr,val] : mp)
            {
                long long a=pr;
                a=lcm(a,(long long)x);
                if(a<=k)
                {
                    if(a==k)
                        ans+=val;
                    temp[a]+=val;
                }
            }
            if(x==k)
                ans++;
            temp[x]++;
            mp=move(temp);
        }
        return ans;
    }
};