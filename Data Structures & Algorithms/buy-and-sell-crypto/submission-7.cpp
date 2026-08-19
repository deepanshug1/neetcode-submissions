class Solution {
public:
    int maxProfit(vector<int>& prices) {
        if(prices.size()<2){return 0;}
        int ans=0;
        int low=prices[0];

        for(int i=1;i<prices.size();i++){
            low=min(low,prices[i]);
            int prof=prices[i]-low;
            ans=max(prof,ans);
        }
        return ans;

    }
};
