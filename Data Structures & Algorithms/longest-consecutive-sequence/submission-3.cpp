class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_map<int,int> mpp;
        for(int i=0;i<nums.size();i++){
            mpp[nums[i]]=i;
        }

        int ans=0;
        for(int i=0;i<nums.size();i++){
            int count=0;
            while(mpp[nums[i]+1]){
                count++;
                nums[i]++;
            }
            ans=max(count,ans);
        }
        return ans+1;
    }
};
