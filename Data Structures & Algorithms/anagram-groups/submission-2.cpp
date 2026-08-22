class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>> mpp;

        for(auto s: strs){
            string temp=s;
            string key = sort(temp.begin(),temp.end());
            mpp[key].push_back(s);
        }
        

        for(auto )
    }
};
