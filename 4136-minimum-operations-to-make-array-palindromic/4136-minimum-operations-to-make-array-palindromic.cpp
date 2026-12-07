class Solution {
public: 

    // ----------------------- DSU ----------------------
    vector<int> parent_dsu, size_dsu;

    void dsu_init(int n)
    {
        parent_dsu.resize(n);
        size_dsu.assign(n, 1);
        for (int i = 0; i < n; i++) parent_dsu[i] = i;
    }

    int ultParent(int x)
    {
        return x == parent_dsu[x] ? x : parent_dsu[x] = ultParent(parent_dsu[x]);
    }

    bool unionBySize(int a, int b)
    {
        a = ultParent(a);
        b = ultParent(b);
        if (a == b) return 0;
        if (size_dsu[a] < size_dsu[b]) swap(a, b);
        parent_dsu[b] = a;
        size_dsu[a] += size_dsu[b];
        return 1;
    }
   	// --------------------------------------------------

    void cc(vector<int>& arr)
    {
        set<int>st(arr.begin(),arr.end());
        unordered_map<int,int>idx;
        int i=0;
        for(int x : st)
            idx[x]=i++;
        for(int& x : arr)
            x=idx[x];
    }

    int minOperations(vector<int>& arr) {
        cc(arr);
        int n=arr.size();

        dsu_init(n);
        int ans=0;
        for(int i=0;i<n/2;i++)
            if(arr[i]!=arr[n-i-1] && unionBySize(arr[i],arr[n-i-1]))
                ans++;
        return ans;
    }
};