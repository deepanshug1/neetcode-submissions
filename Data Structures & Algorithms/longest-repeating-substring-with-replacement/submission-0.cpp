class Solution {
public:
    int characterReplacement(string s, int k) {
        int l=0;
        int maxc=0;
        int maxf=0;
        unordered_map<char,int> freq;

        for(int r=0;r<s.size();r++){
            freq[s[r]]++;
            maxf=max(maxf,freq[s[r]]);

            if(maxf+k<r-l+1){
                freq[s[l]]--;
                l++;
            }
            maxc=max(maxc,r-l+1);
        }
        return maxc;
    }
};
