using ll=long long;
class Solution {
public:

    long long findPermutationDifference(string s, string t) {
        ll ans=0;
        vector<vector<int>>idx1(26),idx2(26);
        for(int i=0;i<s.size();i++)
            idx1[s[i]-'a'].push_back(i);
        for(int i=0;i<t.size();i++)
            idx2[t[i]-'a'].push_back(i);
        for(int i=0;i<26;i++)
        {
            auto& arr1=idx1[i];
            auto& arr2=idx2[i];
            for(int i=0;i<arr1.size();i++)
                ans+=abs(arr1[i]-arr2[i]);
        }
        return ans;
    }
};