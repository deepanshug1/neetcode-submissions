class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int maxp=0;
        int low =INT_MAX;
        for(int i=0;i<prices.size();i++){
            low = min(low,prices[i]);
            maxp = max(maxp,prices[i]-low);
        }
        return maxp;
    }
};
