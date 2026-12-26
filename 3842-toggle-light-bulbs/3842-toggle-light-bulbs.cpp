class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<bool>arr(101,0);
        for(int x : bulbs)
            arr[x]=1-arr[x];
        vector<int>ans;
        for(int i=1;i<=100;i++)
            if(arr[i])
                ans.push_back(i);
        return ans;
    }
};