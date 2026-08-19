class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>> mpp;
        vector<vector<string>> ans;

        for(int i=0;i<strs.size();i++){
            string key = strs[i];
            sort(key.begin(),key.end());
            mpp[key].push_back(strs[i]);
        }

        for(auto itr= mpp.begin();itr!=mpp.end();itr++){
            ans.push_back(itr->second);
        }
        return ans;
    }
};
