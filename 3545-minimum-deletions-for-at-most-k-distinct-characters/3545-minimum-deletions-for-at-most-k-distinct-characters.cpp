class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int>cnt(26,0);
        for(char& ch : s)
            cnt[ch-'a']++;
        sort(cnt.rbegin(),cnt.rend());
        int ans=0;
        for(int i=k;i<26;i++)
            ans+=cnt[i];
        return ans;
    }
};