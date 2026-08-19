class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int zcount=0;
        int prod=1;
        for(int i=0;i<nums.size();i++){
            if(nums[i]==0){
                zcount++;
            }
            else{
                prod=prod*nums[i];
            }
        }

        vector<int> ans;

        for(int i=0;i<nums.size();i++){
            if(zcount==1){
                if(nums[i]==0){
                    ans.push_back(prod);
                }
                else{
                    ans.push_back(0);
                }
            }
            else if(zcount>1){
                ans.push_back(0);
            }
            else{
                ans.push_back(prod/nums[i]);
            }
        }

        return ans;
    }
};
