class Solution {
public:

    void cs(vector<int>& nums,int index,vector<int>& comb,vector<vector<int>>& ans,int target){
        if(target<0||index>=nums.size()){
            return;
        }
        if(target==0){
            ans.push_back(comb);
            return;
        }
        comb.push_back(nums[index]);
        cs(nums,index,comb,ans,target-nums[index]);
        comb.pop_back();
        cs(nums,index+1,comb,ans,target);
    }

    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<vector<int>>ans;
        vector<int>comb;
        cs(nums,0,comb,ans,target);

        return ans;

    }
};
