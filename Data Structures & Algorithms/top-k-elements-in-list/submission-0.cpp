class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        
        unordered_map<int,int> mpp;

        for(int i: nums){
            mpp[i]++;
        }

        vector<vector<int>> bucket(nums.size()+1);

        for(auto &x:mpp){
            bucket[x.second].push_back(x.first);
        }

        vector<int> ans;

        for(int i=bucket.size()-1;i>=0;i--){
            for(int j=0;j<bucket[i].size();j++){
                ans.push_back(bucket[i][j]);
                if(ans.size()==k){
                    return ans;
                }
            }
        }
        return ans;

    }
};
