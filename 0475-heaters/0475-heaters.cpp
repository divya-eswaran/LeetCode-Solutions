class Solution {
public:
    int findRadius(vector<int>& houses, vector<int>& heaters) {
        int ans=0;
        for(int i=0;i<houses.size();i++)
        {
            int res=INT_MAX;
            for(int j=0;j<heaters.size();j++)
            {
                res=min(res,abs(houses[i]-heaters[j]));
            }
            ans=max(ans,res);
        }
        return ans;
    }
};