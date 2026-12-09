class Solution {
public:

    void givePerm(int x,int n,string& temp,vector<string>& perm,
        int& id,unordered_map<string,int>& giveId)
        {
            if(x==n)
            {
                perm.push_back(temp);
                giveId[temp]=id++;
                return;
            }

            for(int val=0;val<n;val++)
            {
                bool good=1;
                for(char& ch : temp)
                    if(ch-'0'==val)
                    {
                        good=0;
                        break;
                    }   
                if(good)
                {
                    temp+=val+'0';
                    givePerm(x+1,n,temp,perm,id,giveId);
                    temp.pop_back();
                }
            }
        }

    int sortArray(vector<int>& nums, vector<int>& pre, vector<int>& cost) {
        // generate
        unordered_map<string,int>giveId;
        vector<vector<pair<int,int>>>adj;
        {
            vector<string>perm;
            {
                int id=0;
                string temp;
                givePerm(0,nums.size(),temp,perm,id,giveId);
            }

            adj.resize(perm.size());

            for(string& s : perm)
            {
                int u=giveId[s];
                for(int i=0;i<pre.size();i++)
                    if(pre[i]!=1)
                    {
                        string temp=s;
                        reverse(temp.begin(),temp.begin()+pre[i]);
                        int v=giveId[temp];
                        adj[u].push_back({v,cost[i]});
                    }
            }
        }
        
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
        vector<int>dis(giveId.size(),INT_MAX);
        {
            string temp;
            for(int& x : nums)
                temp+=x+'0';
            int id=giveId[temp];
            dis[id]=0;
            pq.push({0,id});
        }

        int fin;
        {
            string temp;
            for(int i=0;i<nums.size();i++)
                temp+=i+'0';
            fin=giveId[temp];
        }

        while(!pq.empty())
        {
            auto[d,x]=pq.top();
            pq.pop();

            if(d!=dis[x])
                continue;
            
            if(x==fin)
                return d;
            
            for(auto&[y,w] : adj[x])
                if(d+w<dis[y])
                {
                    dis[y]=d+w;
                    pq.push({dis[y],y});
                }
        }

        return -1;
    }
};