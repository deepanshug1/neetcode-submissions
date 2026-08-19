class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> freq;
        int maxf=0;
        for(auto i:nums){
            freq[i]++;
            maxf=max(maxf,freq[i]);
        }

        vector<vector<int>> counts(maxf+1);

        for(auto m:freq){
            counts[m.second].push_back(m.first);
        }

        vector<int> ans;

        for(int i=counts.size()-1;i>=0;i--){
            for(auto j:counts[i]){
                if(ans.size()<k){
                    ans.push_back(j);
                }
                else{
                    return ans;
                }
            }
        }
        return ans;
    }
};
