class Solution {
public:
    bool isAnagram(string s, string t) {

        int m = s.size();
        int n = t.size();

        if(m!=n){
            return false;
        }
        
        unordered_map<char,int> mpp;
        for(int i = 0;i<n;i++){
            mpp[s[i]]++;
        }
        for(int i = 0;i<n;i++){
            mpp[t[i]]--;
            if(mpp[t[i]]<0){
                return false;
            }
        }

        return true;
        
    }
};
