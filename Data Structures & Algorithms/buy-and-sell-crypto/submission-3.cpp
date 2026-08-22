class Solution {
public:
    int maxProfit(vector<int>& prices) {

        int maxp = 0;
        int l=0;
        int r=1;
        int profit=0;

        while(r<prices.size()-1){
            if(prices[r]<prices[l]){
                l=r;
            }
            while(l<r&&prices[r+1]>prices[r]){
                r++;
            }
            profit=prices[r]-prices[l];
            while(l<r&&prices[l+1]<prices[l]){
                l++;
            }
            maxp=max(maxp,profit);
            r++;
        }
        return maxp;
    }
};
