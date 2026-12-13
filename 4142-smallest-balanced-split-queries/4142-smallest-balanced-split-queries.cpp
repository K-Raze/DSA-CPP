class Solution {
public:
    vector<int> balancedSplits(string s, vector<string>& queries) {
        int n=s.size();
        vector<int>right(26,0);
        for(char& ch : s)
            right[ch-'a']++;
        
        vector<vector<int>>meow(26,vector<int>(26,-1));
        vector<int>left(26,0);

        for(int i=0;i<n-1;i++)
        {
            char ch=s[i];
            left[ch-'a']++;
            right[ch-'a']--;

            vector<int>pl=left;
            vector<int>pr=right;
            for(int i=0;i<26;i++)
            {
                if(pl[i])
                    pl[i]=1;
                if(pr[i])
                    pr[i]=1;
            }

            for(int i=1;i<26;i++)
            {
                pl[i]+=pl[i-1];
                pr[i]+=pr[i-1];
            }

            for(int l=0;l<26;l++)
                for(int r=l;r<26;r++)
                    if(meow[l][r]==-1)
                    {
                        int lc=pl[r];
                        if(l-1>=0)
                            lc-=pl[l-1];
                        int rc=pr[r];
                        if(l-1>=0)
                            rc-=pr[l-1];
                        if(lc==rc)
                            meow[l][r]=i;
                    }
        }
        
        vector<int>ans;
        for(string& q : queries)
            ans.push_back(meow[q[0]-'a'][q[1]-'a']);
        return ans;
    }
};