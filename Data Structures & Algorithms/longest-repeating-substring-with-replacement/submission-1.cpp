class Solution {
public:
    int characterReplacement(string s, int k) {
        int start=0;
        int maxf=0;
        int ans=0;
        unordered_map<int,int> mpp;

        for(int i=0;i<s.size();i++){
            mpp[s[i]]++;
            maxf=max(maxf,mpp[s[i]]);
            if(k<(i-start+1)-maxf){
                mpp[s[start]]--;
                start++;
            }
            ans=max(ans,i-start+1);
        }

        return ans;

    }
};
