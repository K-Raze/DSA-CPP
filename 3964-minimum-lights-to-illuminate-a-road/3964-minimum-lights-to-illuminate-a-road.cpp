class Solution {
public:
    int minLights(vector<int>& arr) {
        int n=arr.size();
        vector<int>diff(n,0);
        for(int i=0;i<n;i++)
        {
            int v=arr[i];
            if(!v)
                continue;
            diff[max(0,i-v)]++;
            if(min(n-1,i+v)+1<n)
                diff[min(n-1,i+v)+1]--;
        }
        for(int i=1;i<n;i++)
            diff[i]+=diff[i-1];
        int cons=0;
        int ans=0;
        for(int i=0;i<n;i++)
        {
            if(diff[i])
            {
                ans+=(cons+2)/3;
                cons=0;
            }
            else
                cons++;
        }
        ans+=(cons+2)/3;
        return ans;
    }
};