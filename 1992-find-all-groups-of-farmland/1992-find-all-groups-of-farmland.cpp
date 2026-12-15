class Solution {
public:

    pair<int,int> findEnd(int x,int y,vector<vector<int>>& mat)
    {
        int ix=x,iy=y;
        while(x<mat.size() && mat[x][y]==1)
            x++;
        x--;
        while(y<mat[0].size() && mat[x][y]==1)
            y++;
        y--;
        for(int i=ix;i<=x;i++)
            for(int j=iy;j<=y;j++)
                mat[i][j]=0;
        return {x,y};
    }

    vector<vector<int>> findFarmland(vector<vector<int>>& mat) {
        vector<vector<int>> ans;
        for(int i=0;i<mat.size();i++)
            for(int j=0;j<mat[0].size();j++)
                if(mat[i][j])
                {
                    auto[a,b]=findEnd(i,j,mat);
                    ans.push_back({i,j,a,b});
                }
        return ans;
    }
};