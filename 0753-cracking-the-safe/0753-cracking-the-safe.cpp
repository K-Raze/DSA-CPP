class Solution {
public:

    // 010011

    void gen(int x,int len,string& temp,vector<string>& perm,int k)
    {
        if(x==len-1)
        {
            perm.push_back(temp);
            return;
        }

        for(int dig=0;dig<k;dig++)
        {
            temp+=dig+'0';
            gen(x+1,len,temp,perm,k);
            temp.pop_back();
        }
    }

    void track(string curr,string& ans,unordered_map<string,vector<string>>& adj)
    {
        while(adj[curr].size())
        {
            string s=adj[curr].back();
            adj[curr].pop_back();
            track(s,ans,adj);
            ans+=s.back();
        }
    }

    string crackSafe(int n, int k) {
        if(n==1)
        {
            string ans;
            for(int dig=0;dig<k;dig++)
                ans+=dig+'0';
            return ans;
        }
        unordered_map<string,vector<string>>adj;
        vector<string>perm;
        {
            string temp;
            gen(0,n,temp,perm,k);
            for(string& s : perm)
                for(int dig=0;dig<k;dig++)
                {
                    string meow=s;
                    reverse(meow.begin(),meow.end());
                    meow.pop_back();
                    reverse(meow.begin(),meow.end());
                    meow+=dig+'0';
                    adj[s].push_back(meow);
                }
        }
        string ans;
        track(perm[0],ans,adj);
        reverse(ans.begin(),ans.end());
        ans=perm[0]+ans;
        return ans;
    }
};