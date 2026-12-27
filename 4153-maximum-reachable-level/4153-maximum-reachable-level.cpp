class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        {
            int lvlTake=max(70-x,0)*fastRate;
            int tTake=(t/fastRate)*fastRate;
            int temp=min(lvlTake,tTake);
            t-=temp;
            x+=temp/fastRate;
        }
        {
            int lvlTake=max(100-x,0)*slowRate;
            int tTake=(t/slowRate)*slowRate;
            int temp=min(lvlTake,tTake);
            t-=temp;
            x+=temp/slowRate;
        }
        return min(100,x);

    }
};