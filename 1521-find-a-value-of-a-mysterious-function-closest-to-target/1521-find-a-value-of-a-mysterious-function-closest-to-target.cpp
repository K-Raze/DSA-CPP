class Solution {
public:

    using ll = long long;

    vector<int> seg;

    void build(int idx,int l,int r,vector<int>& arr)
    {
        if(l==r)
        {
            seg[idx]=arr[l];
            return;
        }

        int mid=l+((r-l)>>1);

        build(2*idx+1,l,mid,arr);
        build(2*idx+2,mid+1,r,arr);

        seg[idx]=seg[2*idx+1] & seg[2*idx+2];
    }

    int query(int idx,int l,int r,int ql,int qr)
    {
        if(r<ql || l>qr)
            return INT_MAX;

        if(l>=ql && r<=qr)
            return seg[idx];

        int mid=l+((r-l)>>1);

        return query(2*idx+1,l,mid,ql,qr) &
               query(2*idx+2,mid+1,r,ql,qr);
    }

    int closestToTarget(vector<int>& arr, int k) {
        
        int n=arr.size();

        seg.resize(4*n);

        build(0,0,n-1,arr);

        auto findAnd = [&](int l,int r)
        {
            return query(0,0,n-1,l,r);
        };

        ll ans=INT_MAX;

        for(int i=0;i<n;i++)
        {
            int start=i,end=n-1;

            while(start<=end)
            {
                int mid=start+((end-start)>>1);

                if(findAnd(i,mid)>=k)
                    start=mid+1;
                else
                    end=mid-1;
            }

            int idx=start;

            if(idx<n && idx>=i)
                ans=min(ans,1LL*abs(k-findAnd(i,idx)));

            idx--;

            if(idx<n && idx>=i)
                ans=min(ans,1LL*abs(k-findAnd(i,idx)));
        }

        return ans;
    }
};