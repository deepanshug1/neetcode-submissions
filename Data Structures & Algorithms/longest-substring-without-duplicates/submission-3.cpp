class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char,int> mpp;
        int l=0;
        int maxc=0;

        for(int i=0;i<s.size();i++){
            if(mpp.find(s[i])!=mpp.end()&&mpp[s[i]]>=l){
                l=mpp[s[i]]+1;
            }
            mpp[s[i]]=i;
            maxc=max(maxc,i-l+1);
        }

        return maxc;

    }
};
