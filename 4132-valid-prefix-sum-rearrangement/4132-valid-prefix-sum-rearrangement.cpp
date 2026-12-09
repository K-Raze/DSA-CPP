using ll=long long;
class Solution {
public:
    vector<int> rearrangeArray(vector<int>& arr, long long k) {
        int n=arr.size();

        // no case
        {
            ll sum=accumulate(arr.begin(),arr.end(),0LL);
            if(sum<k)
                return arr;
            if(sum>=k)
            {
                if(sum==k)
                    return {};
                if(k%arr.front()==0)
                {
                    bool same=1;
                    for(int i=1;i<n;i++)
                        if(arr[i-1]!=arr[i])
                        {
                            same=0;
                            break;
                        }
                    if(same)
                        return {};
                }
            }
        }

        sort(arr.begin(),arr.end());
        ll sum=0;
        for(int i=0;i<n;i++)
        {
            if(sum+arr[i]==k)
            {
                if(arr[i]!=arr[n-1])
                    swap(arr[i],arr[n-1]);
                else
                    swap(arr[0],arr[n-1]);
                break;
            }
            sum+=arr[i];
        }
        return arr;
    }
};