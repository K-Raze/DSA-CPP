class Solution {
public:
    int subarrayBitwiseORs(vector<int>& arr) {
        set<int>uni;
        set<int>st;// gcd and
        for(int& x : arr)
        {
            set<int>temp;
            for(int a : st)
            {
                a|=x;
                temp.insert(a);
                uni.insert(a);
            }
            temp.insert(x);
            uni.insert(x);
            st=move(temp);
        }
        return (int)uni.size();
    }
};