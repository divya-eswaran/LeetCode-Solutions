class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
       int temp=0;
        while(x<70&&x<100)
        {
            if(temp + fastRate <= t)
            {
                x=x+1;
                temp+=fastRate;
            }
            else
               return x;
        }
        while(x>=70&&x<100)
        {
            if(temp+slowRate<=t)
            {
                x=x+1;
                temp+=slowRate;
            }
            else
               return x;
        }
        return x;

    }
};