class Solution {
public:

    inline bool isGood(int i,string& s)
    {
        bool leftGood=(i-1>=0 && s[i-1]=='.');
        bool rightGood=(i+1<s.size() && s[i+1]=='.');
        return leftGood || rightGood;
    }

    int minimumBuckets(string s) {
        int n=s.size();
        int ans=0;

        bool lastMark=0;
        for(int i=0;i<n;i++)
        {
            if(s[i]=='H')
            {
                if(!isGood(i,s))
                    return -1;
                // last on h ?
                if(i-1>=0 && lastMark)
                    lastMark=0;
                // right on karde
                else if(i+1<n && s[i+1]=='.')
                {
                    lastMark=1;
                    ans++;
                    i++;
                }
                // left on krde
                else if(i-1>=0 && s[i-1]=='.')
                {
                    lastMark=0;
                    ans++;
                }
                else
                    return -1;
            }
            else
                lastMark=0;
        }

        return ans;
    }
};