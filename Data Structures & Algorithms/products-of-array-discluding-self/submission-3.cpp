class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n=nums.size();
        vector<int> lm (n,1);
        vector<int> rm (n,1);
        int pr=1;
        for(int i=1;i<n;i++){
            pr=pr*nums[i-1];
            lm[i]=pr;
        }
        pr=1;
        for(int i=n-2;i>=0;i--){
            pr=pr*nums[i+1];
            rm[i]=pr;
        }

        vector<int> ans (n,1);
        for(int i=0;i<n;i++){
            ans[i]=lm[i]*rm[i];
        }
        return ans;

    }
};
