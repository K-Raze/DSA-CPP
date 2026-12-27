class Solution {
public:
    int minimumSubarrayLength(vector<int>& arr, int k) {
        map<int,int>mp;
        int ans=INT_MAX;
        for(int i=0;i<arr.size();i++)
        {
            int x=arr[i];
            map<int,int>temp;
            for(auto& [pr,val] : mp)
            {
                int a=pr;
                a|=x;
                if(a>=k)
                    ans=min(ans,i-val+1);
                if(temp.find(a)==temp.end())
                    temp[a]=val;
                else    
                    temp[a]=max(temp[a],val);

            }
            if(x>=k)
                ans=min(ans,1);
            if(temp.find(x)==temp.end())
                temp[x]=i;
            else    
                temp[x]=max(temp[x],i);
            mp=move(temp);
        }
        if(ans==INT_MAX)
            return -1;
        return ans;
    }
};