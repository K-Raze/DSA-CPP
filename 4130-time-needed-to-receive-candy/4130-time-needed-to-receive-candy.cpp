class Solution {
public:
    int candyDistribution(int a, int b) {
        b++;
        int ans=-5;
        while(a>=4 && b>=8)
        {
            ans+=5;
            a-=4;
            b-=8;
        }

        if(!b)
            return ans;
        
        if(a<4 && b<8)
            return ans+5;
        
        if(a<4)
        {
            ans+=5;
            b-=(4-a);
            b-=8;
            while(b>0)
            {
                ans+=5;
                b-=12;
            }
            return ans;
        }

        return ans+5;
    }
};