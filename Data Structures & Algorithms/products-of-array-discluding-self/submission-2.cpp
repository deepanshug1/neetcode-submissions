class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n=nums.size();
        if(n<2){return nums;}
        vector<int> left(n,1);
        vector<int> right(n,1);
        vector<int> ans(n,1);

        int pr=nums[0];
        for(int l=1;l<n;l++){
            left[l]=pr;
            pr=pr*nums[l];
        }

        pr=nums[n-1];
        for(int r=n-2;r>=0;r--){
            right[r]=pr;
            pr=pr*nums[r];
        }

        for(int i=0;i<n;i++){
            ans[i]=left[i]*right[i];
        }

        return ans;

    }
};
