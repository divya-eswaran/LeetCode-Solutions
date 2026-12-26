class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>freq;
        for(int i=1;i<=100;i++)
        {
            int ans=count(bulbs.begin(),bulbs.end(),i);
            if(ans%2==1)
                freq.push_back(i);
        }
        return freq;
    }
};