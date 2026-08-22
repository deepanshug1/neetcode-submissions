class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> mpp;
        int n=nums.size();
        for(int i=0;i<n;i++){
            mpp[nums[i]]++;
        }
        vector<vector<int>> bucket(n+1);
        for(auto it : mpp){
            bucket[it.second].push_back(it.first);
        }
        vector<int> ans;
        for(int i=n;i>=0;i--){
            for(int j=0;j<bucket[i].size();j++){
                if(bucket[i][j]==0){
                    continue;
                }
                if(ans.size()>=k){
                    return ans;
                }
                ans.push_back(bucket[i][j]);
            }
        }
        return ans;
    }
};
