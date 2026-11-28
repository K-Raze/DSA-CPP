class Solution {
public:

    // cost -> 2 -> freq
    // 2,4 3,5 1,6

    vector<pair<int,int>> // return cost and freq
        sieve(vector<vector<int>>& items)
    {
        int maxVal=1;
        unordered_map<int,int>freq;
        for(auto& it : items)
        {
            maxVal=max(maxVal,it[0]);
            freq[it[0]]++;
        }
        
        unordered_map<int,int>retFreq;
        
        for(int i=1;i<=maxVal;i++)
            if(freq.find(i)!=freq.end())
            {
                retFreq[i]=freq[i]-1;
                for(int j=2*i;j<=maxVal;j+=i)
                    retFreq[i]+=freq[j];
            }

        vector<pair<int,int>>ans;
        for(int i=0;i<items.size();i++)
        {
            // cout<<items[i][1]<<" "<<retFreq[items[i][0]]<<endl;
            ans.push_back({items[i][1],retFreq[items[i][0]]});
        }
        return ans;
    }

    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        vector<pair<int,int>>arr=sieve(items);

        priority_queue<pair<int,int>,vector<pair<int,int>>,
            greater<pair<int,int>>>pq1; 
        priority_queue<int,vector<int>,greater<int>>pq2; 

        for(auto&[c,f] : arr)
            pq1.push({c,f});
        
        int ans=0;

        while(!pq1.empty())
        {
            while(!pq1.empty() && !pq1.top().second)
            {
                pq2.push(pq1.top().first);
                pq1.pop();
            }

            if(pq1.empty() || budget<pq1.top().first)
                break;

            if(!pq2.empty())
            {
                // a/2 <= b
                if(pq1.top().first <= 2*pq2.top())
                {
                    // a*k <= bud
                    auto[a,f]=pq1.top();
                    pq1.pop();
                    int k=budget/a;
                    k=min(k,f);
                    budget-=a*k;
                    ans+=2*k;
                    f-=k;
                    pq1.push({a,f});
                }
                else
                    break;
            }
            else 
            {
                auto[a,f]=pq1.top();
                pq1.pop();
                int k=budget/a;
                k=min(k,f);
                budget-=a*k;
                ans+=2*k;
                f-=k;
                pq1.push({a,f});
            }
        }
        if(!pq2.empty() && budget>=pq2.top())
        {
            int c=pq2.top();
            ans+=budget/c;
        }
        return ans;
    }
};