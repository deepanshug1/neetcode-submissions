class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_map<int,int>mpp;

        for(int i=0;i<nums.size();i++){
            mpp[nums[i]]=i;
        }
        int mxcount=0;
        for(int i=0;i<nums.size();i++){
            int count=0;
            if(mpp.find(nums[i]-1)==mpp.end()){
                count=1;
                int j=nums[i]+1;
                while(mpp.find(j)!=mpp.end()){
                    count++;
                    j++;
                }
                mxcount=max(mxcount,count);
            }
        }
        return mxcount;

    }
};
