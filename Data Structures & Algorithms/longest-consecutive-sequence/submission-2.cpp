class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_map<int,int> mpp;

        for(int i=0;i<nums.size();i++){
            mpp[nums[i]]=i;
        }

        int count=0;
        int ans=0;

        for(int i=0;i<nums.size();i++){
            count = 0;
            int j=nums[i];
            while(mpp.find(j)!=mpp.end()){
                j++;
                count++;
            }

            ans=max(ans,count);

        }

        return ans;


    }
};
