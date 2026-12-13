class Solution {
public:
    vector<int> shortestAlternatingPaths(int n, vector<vector<int>>& redEdges, vector<vector<int>>& blueEdges) {

        vector<vector<pair<int,int>>>adj(n);
        for(auto& it : redEdges)
            adj[it[0]].push_back({it[1],0});
        for(auto& it : blueEdges)
            adj[it[0]].push_back({it[1],1});
        
        vector<int>dis(n,INT_MAX);
        dis[0]=0;
        {
            vector<vector<int>>d(n,vector<int>(2,-1));
            queue<pair<int,int>>q;
            q.push({0,0});
            d[0][0]=0;

            while(!q.empty())
            {
                auto[x,pc]=q.front();
                q.pop();
                for(auto&[y,c] : adj[x])
                    if(c!=pc && d[y][c]==-1)
                    {
                        d[y][c]=1+d[x][pc];
                        q.push({y,c});
                        dis[y]=min(dis[y],d[y][c]);
                    }
            }
        }
        {
            vector<vector<int>>d(n,vector<int>(2,-1));
            queue<pair<int,int>>q;
            q.push({0,1});
            d[0][1]=0;

            while(!q.empty())
            {
                auto[x,pc]=q.front();
                q.pop();
                for(auto&[y,c] : adj[x])
                    if(c!=pc && d[y][c]==-1)
                    {
                        d[y][c]=1+d[x][pc];
                        q.push({y,c});
                        dis[y]=min(dis[y],d[y][c]);
                    }
            }
        }
        for(int& x : dis)
            if(x==INT_MAX)
                x=-1;
        return dis;
    }
};