class Solution {
public:
    
    int n;

    int bfs(int src,vector<vector<int>>& adj)
    {
        queue<pair<int,int>>q;
        vector<vector<bool>>vis(n,vector<bool>(1<<n,0));
        vis[src][1<<src]=1;
        q.push({src,(1<<src)});

        int ans=0;

        while(!q.empty())
        {
            int k=q.size();
            while(k--)
            {
                auto[x,mask]=q.front();
                q.pop();

                if(mask==(1<<n)-1)
                    return ans;

                for(int& y : adj[x])
                {
                    int nMask=(mask | (1<<y));
                    if(vis[y][nMask])
                        continue;
                    vis[y][nMask]=1;
                    q.push({y,nMask});
                }
            }
            ans++;
        }
        return ans;
    }

    int shortestPathLength(vector<vector<int>>& adj) {
        n=adj.size();
        int ans=INT_MAX;
        for(int i=0;i<n;i++)
            ans=min(ans,bfs(i,adj));
        return ans;
    }
};