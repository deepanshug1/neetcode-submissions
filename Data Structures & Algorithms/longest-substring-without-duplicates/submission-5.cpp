class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int start=0;
        int ans=0;
        unordered_map<int,int> mpp;

        for(int i=0;i<s.size();i++){
            if(mpp.find(s[i])!=mpp.end()){
                start=mpp[s[i]];
                start++;
            }
            mpp[s[i]]=i;
            ans=max(ans,i-start+1);
        }

        return ans;
    }
};
