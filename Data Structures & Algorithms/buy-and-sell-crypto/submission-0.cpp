class Solution {
public:
    int maxProfit(vector<int>& prices) {

        int maxp = 0;
        int l=0;
        int r=prices.size()-1;
        int profit=0;

        while(l<r){
            profit=prices[r]-prices[l];
            maxp=max(maxp,profit);
            if(prices[l+1]>prices[l]){
                r--;
            }
            else{
                l++;
            }
        }
        return maxp;
    }
};
