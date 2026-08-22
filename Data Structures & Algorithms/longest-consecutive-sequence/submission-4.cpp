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
            int j=nums[i];
            while(mpp[j+1]){
                count++;
                j++;
            }
            ans=max(count,ans);
        }
        return ans+1;
    }
};
