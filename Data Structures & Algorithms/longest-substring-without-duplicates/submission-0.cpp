class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char,int> mpp;
        int maxc=0;
        int count=0;

        for(int i=0;i<s.size();i++){
            if(mpp[s[i]]){
                count=0;
                mpp.clear();
            }
            else{
                mpp[s[i]]++;
                count++;
            }
            maxc=max(maxc,count);
        }
        return maxc;
    }
};
